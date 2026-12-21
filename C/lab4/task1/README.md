# Матрицы

Для произведения суммируются a[i][k]·b[k][j] по k. При транспонировании индексы меняются местами. Размер n задаётся во время выполнения.

Нужен компилятор C17 и pkg-config с пакетом gsl. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
