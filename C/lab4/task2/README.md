# Разбор JSON

Для каждой пары индекс ключа совпадает с индексом значения. Узлы принадлежат дереву cJSON.

Нужен компилятор C17 и pkg-config с пакетом libcjson. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
