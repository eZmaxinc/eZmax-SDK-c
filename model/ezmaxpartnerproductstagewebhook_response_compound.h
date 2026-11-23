/*
 * ezmaxpartnerproductstagewebhook_response_compound.h
 *
 * A Ezmaxpartnerproductstagewebhook Object
 */

#ifndef _ezmaxpartnerproductstagewebhook_response_compound_H_
#define _ezmaxpartnerproductstagewebhook_response_compound_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstagewebhook_response_compound_t ezmaxpartnerproductstagewebhook_response_compound_t;

#include "field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent.h"
#include "field_e_ezmaxpartnerproductstagewebhook_ezsignevent.h"
#include "field_e_ezmaxpartnerproductstagewebhook_managementevent.h"
#include "field_e_ezmaxpartnerproductstagewebhook_module.h"
#include "field_e_ezmaxpartnerproductstagewebhook_realestateevent.h"



typedef struct ezmaxpartnerproductstagewebhook_response_compound_t {
    int *pki_ezmaxpartnerproductstagewebhook_id; //numeric
    int *fki_ezmaxpartnerproductstage_id; //numeric
    char *s_ezmaxpartnerproductstage_code; // string
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e e_ezmaxpartnerproductstagewebhook_module; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__e e_ezmaxpartnerproductstagewebhook_ezsignevent; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__e e_ezmaxpartnerproductstagewebhook_managementevent; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__e e_ezmaxpartnerproductstagewebhook_realestateevent; //referenced enum
    char *s_ezmaxpartnerproductstagewebhook_description; // string
    char *s_ezmaxpartnerproductstagewebhook_url; // string
    char *s_ezmaxpartnerproductstagewebhook_emailfailed; // string

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstagewebhook_response_compound_t;

__attribute__((deprecated)) ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_create(
    int *pki_ezmaxpartnerproductstagewebhook_id,
    int *fki_ezmaxpartnerproductstage_id,
    char *s_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e e_ezmaxpartnerproductstagewebhook_module,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__e e_ezmaxpartnerproductstagewebhook_ezsignevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__e e_ezmaxpartnerproductstagewebhook_managementevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__e e_ezmaxpartnerproductstagewebhook_realestateevent,
    char *s_ezmaxpartnerproductstagewebhook_description,
    char *s_ezmaxpartnerproductstagewebhook_url,
    char *s_ezmaxpartnerproductstagewebhook_emailfailed
);

void ezmaxpartnerproductstagewebhook_response_compound_free(ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound);

ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_parseFromJSON(cJSON *ezmaxpartnerproductstagewebhook_response_compoundJSON);

cJSON *ezmaxpartnerproductstagewebhook_response_compound_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound);

#endif /* _ezmaxpartnerproductstagewebhook_response_compound_H_ */

