# Получение веб-страницы

Заголовки и тело накапливаются в двух независимых буферах. Длина каждого увеличивается на размер очередного блока.

Нужен компилятор C17 и pkg-config с пакетом libcurl. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
