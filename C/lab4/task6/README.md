# Сортировка и поиск

Один компаратор задаёт порядок для qsort и bsearch. Поиск делит оставшийся интервал пополам.

Нужен компилятор C17. Запустите один из вариантов в этой папке.

```sh
make && ./app
cmake -S . -B build && cmake --build build && ./build/app
meson setup out && meson compile -C out && ./out/app
```
