/*
 * ezmaxpartnerproductstagesubscription_response.h
 *
 * A Ezmaxpartnerproductstagesubscription-Response Object
 */

#ifndef _ezmaxpartnerproductstagesubscription_response_H_
#define _ezmaxpartnerproductstagesubscription_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstagesubscription_response_t ezmaxpartnerproductstagesubscription_response_t;

#include "common_audit.h"



typedef struct ezmaxpartnerproductstagesubscription_response_t {
    int *pki_ezmaxpartnerproductstagesubscription_id; //numeric
    int *fki_ezmaxpartnerproductstage_id; //numeric
    int *b_ezmaxpartnerproductstagesubscription_isinstalled; //boolean
    struct common_audit_t *obj_audit; //model

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstagesubscription_response_t;

__attribute__((deprecated)) ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_create(
    int *pki_ezmaxpartnerproductstagesubscription_id,
    int *fki_ezmaxpartnerproductstage_id,
    int *b_ezmaxpartnerproductstagesubscription_isinstalled,
    common_audit_t *obj_audit
);

void ezmaxpartnerproductstagesubscription_response_free(ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response);

ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_parseFromJSON(cJSON *ezmaxpartnerproductstagesubscription_responseJSON);

cJSON *ezmaxpartnerproductstagesubscription_response_convertToJSON(ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response);

#endif /* _ezmaxpartnerproductstagesubscription_response_H_ */

