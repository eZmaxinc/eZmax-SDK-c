/*
 * custom_modulesection_partner_response_compound.h
 *
 * A Modulesection Object
 */

#ifndef _custom_modulesection_partner_response_compound_H_
#define _custom_modulesection_partner_response_compound_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct custom_modulesection_partner_response_compound_t custom_modulesection_partner_response_compound_t;




typedef struct custom_modulesection_partner_response_compound_t {
    int *pki_modulesection_id; //numeric
    int *fki_module_id; //numeric
    char *s_modulesection_internalname; // string
    char *s_modulesection_name_x; // string

    int _library_owned; // Is the library responsible for freeing this object?
} custom_modulesection_partner_response_compound_t;

__attribute__((deprecated)) custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_create(
    int *pki_modulesection_id,
    int *fki_module_id,
    char *s_modulesection_internalname,
    char *s_modulesection_name_x
);

void custom_modulesection_partner_response_compound_free(custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound);

custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_parseFromJSON(cJSON *custom_modulesection_partner_response_compoundJSON);

cJSON *custom_modulesection_partner_response_compound_convertToJSON(custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound);

#endif /* _custom_modulesection_partner_response_compound_H_ */

