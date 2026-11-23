/*
 * custom_modulegroup_partner_response_compound.h
 *
 * A Modulegroup Object
 */

#ifndef _custom_modulegroup_partner_response_compound_H_
#define _custom_modulegroup_partner_response_compound_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct custom_modulegroup_partner_response_compound_t custom_modulegroup_partner_response_compound_t;

#include "custom_module_partner_response_compound.h"



typedef struct custom_modulegroup_partner_response_compound_t {
    int *pki_modulegroup_id; //numeric
    char *s_modulegroup_name_x; // string
    list_t *a_obj_module; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} custom_modulegroup_partner_response_compound_t;

__attribute__((deprecated)) custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_create(
    int *pki_modulegroup_id,
    char *s_modulegroup_name_x,
    list_t *a_obj_module
);

void custom_modulegroup_partner_response_compound_free(custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound);

custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_parseFromJSON(cJSON *custom_modulegroup_partner_response_compoundJSON);

cJSON *custom_modulegroup_partner_response_compound_convertToJSON(custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound);

#endif /* _custom_modulegroup_partner_response_compound_H_ */

