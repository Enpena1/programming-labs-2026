# Частоты символов

Для каждого байта ASCII выделен интервал [k, k+1). Непустые интервалы сортируются по убыванию числа попаданий.

Нужен компилятор C17 и pkg-config с пакетом gsl. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
