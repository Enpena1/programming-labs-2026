project('task2', 'c', default_options: ['c_std=c17'])
cc = meson.get_compiler('c')
executable('app', ['main.c', 'functions.c'], dependencies: [cc.find_library('m'), dependency('libcjson')])
