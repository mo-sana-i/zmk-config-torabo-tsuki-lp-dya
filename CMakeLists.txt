# hires-dial driver (sekigon) is a zephyr_library and does not add the ZMK
# app include path, so <drivers/behavior.h> is not found on Zephyr 4.1 /
# cormoran main+dya. Add it globally from this config module.
zephyr_include_directories(${ZEPHYR_BASE}/../zmk/app/include)

# hires-dial driver uses the old endpoint API name zmk_endpoints_selected();
# cormoran main+dya renamed it to zmk_endpoint_get_selected().
zephyr_compile_definitions(zmk_endpoints_selected=zmk_endpoint_get_selected)
