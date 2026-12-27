/*
 * Compatibility shim: sekigon hires-dial driver calls the old endpoint API
 * zmk_endpoints_selected(), renamed to zmk_endpoint_get_selected() in
 * cormoran main+dya. Provide the old name here.
 */
#include <zmk/endpoints.h>

struct zmk_endpoint_instance zmk_endpoints_selected(void) {
    return zmk_endpoint_get_selected();
}
