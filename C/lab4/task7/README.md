# Числа Фибоначчи

F(0) = 0, F(1) = 1, F(n) = F(n−1) + F(n−2). Каждое значение вычисляется один раз. Для 64 бит допустимы индексы до 93.

Нужен компилятор C17. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
