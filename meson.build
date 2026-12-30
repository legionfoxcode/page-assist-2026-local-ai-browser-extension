project('page_assist_2026', 'c', version : '1.5.98', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('page_assist_2026', 'bin/main.c', 'src/options.c', 'src/events.c', 'src/input.c', dependencies : deps, install : true)
