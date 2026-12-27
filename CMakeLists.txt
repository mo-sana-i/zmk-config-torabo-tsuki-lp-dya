# hires-dial driver (sekigon) is a zephyr_library and does not add the ZMK
# app include path, so <drivers/behavior.h> is not found on Zephyr 4.1 /
# cormoran main+dya. Add it globally from this config module.
zephyr_include_directories(${ZEPHYR_BASE}/../zmk/app/include)
