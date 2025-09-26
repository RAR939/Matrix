FROM gcc:12.2.0

WORKDIR /app

COPY src/ ./src/
COPY Doxyfile ./

# Установка doxygen и graphviz
RUN apt-get update && apt-get install -y doxygen graphviz && rm -rf /var/lib/apt/lists/*

# Компиляция приложений
RUN g++ -std=c++17 -o matrix_app src/matrix.cpp src/main.cpp
RUN g++ -std=c++17 -o test_app src/matrix.cpp src/test.cpp

# Генерация документации
RUN doxygen Doxyfile

# Запуск тестов по умолчанию
CMD ["./test_app"]
