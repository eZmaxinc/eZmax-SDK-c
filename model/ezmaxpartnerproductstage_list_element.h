/*
 * ezmaxpartnerproductstage_list_element.h
 *
 * A Ezmaxpartnerproductstage List Element
 */

#ifndef _ezmaxpartnerproductstage_list_element_H_
#define _ezmaxpartnerproductstage_list_element_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_list_element_t ezmaxpartnerproductstage_list_element_t;

#include "field_e_ezmaxpartnerproductstage_code.h"
#include "field_e_ezmaxpartnerproductstage_installationtype.h"



typedef struct ezmaxpartnerproductstage_list_element_t {
    int *pki_ezmaxpartnerproductstage_id; //numeric
    char *efks_ezmaxcustomer_code; // string
    int *fki_ezmaxpartnerproduct_id; //numeric
    char *s_ezmaxpartnerproduct_name_x; // string
    char *s_ezmaxpartnerproduct_shortdescription_x; // string
    char *s_ezmaxpartnerproduct_logourl_x; // string
    int *fki_ezmaxpartner_id; //numeric
    char *s_ezmaxpartner_name_x; // string
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype; //referenced enum
    int *b_ezmaxpartnerproductstage_published; //boolean
    int *b_ezmaxpartnerproductstage_installed; //boolean

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_list_element_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_create(
    int *pki_ezmaxpartnerproductstage_id,
    char *efks_ezmaxcustomer_code,
    int *fki_ezmaxpartnerproduct_id,
    char *s_ezmaxpartnerproduct_name_x,
    char *s_ezmaxpartnerproduct_shortdescription_x,
    char *s_ezmaxpartnerproduct_logourl_x,
    int *fki_ezmaxpartner_id,
    char *s_ezmaxpartner_name_x,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed
);

void ezmaxpartnerproductstage_list_element_free(ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element);

ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_parseFromJSON(cJSON *ezmaxpartnerproductstage_list_elementJSON);

cJSON *ezmaxpartnerproductstage_list_element_convertToJSON(ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element);

#endif /* _ezmaxpartnerproductstage_list_element_H_ */

