/*
 * ezmaxpartnerproductstage_response_compound.h
 *
 * A Ezmaxpartnerproductstage Object
 */

#ifndef _ezmaxpartnerproductstage_response_compound_H_
#define _ezmaxpartnerproductstage_response_compound_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_response_compound_t ezmaxpartnerproductstage_response_compound_t;

#include "ezmaxpartnerproductstagesubscription_response.h"
#include "field_e_ezmaxpartnerproductstage_code.h"
#include "field_e_ezmaxpartnerproductstage_installationtype.h"



typedef struct ezmaxpartnerproductstage_response_compound_t {
    int *pki_ezmaxpartnerproductstage_id; //numeric
    int *fki_ezmaxpartnerproduct_id; //numeric
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code; //referenced enum
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype; //referenced enum
    int *b_ezmaxpartnerproductstage_published; //boolean
    int *b_ezmaxpartnerproductstage_installed; //boolean
    struct ezmaxpartnerproductstagesubscription_response_t *obj_ezmaxpartnerproductstagesubscription; //model

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_response_compound_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_create(
    int *pki_ezmaxpartnerproductstage_id,
    int *fki_ezmaxpartnerproduct_id,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed,
    ezmaxpartnerproductstagesubscription_response_t *obj_ezmaxpartnerproductstagesubscription
);

void ezmaxpartnerproductstage_response_compound_free(ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound);

ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_parseFromJSON(cJSON *ezmaxpartnerproductstage_response_compoundJSON);

cJSON *ezmaxpartnerproductstage_response_compound_convertToJSON(ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound);

#endif /* _ezmaxpartnerproductstage_response_compound_H_ */

