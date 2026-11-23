/*
 * ezmaxpartnerproductstage_subscribe_v1_response.h
 *
 * Response for POST /1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/subscribe
 */

#ifndef _ezmaxpartnerproductstage_subscribe_v1_response_H_
#define _ezmaxpartnerproductstage_subscribe_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_subscribe_v1_response_t ezmaxpartnerproductstage_subscribe_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"



typedef struct ezmaxpartnerproductstage_subscribe_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_subscribe_v1_response_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_subscribe_v1_response_t *ezmaxpartnerproductstage_subscribe_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug
);

void ezmaxpartnerproductstage_subscribe_v1_response_free(ezmaxpartnerproductstage_subscribe_v1_response_t *ezmaxpartnerproductstage_subscribe_v1_response);

ezmaxpartnerproductstage_subscribe_v1_response_t *ezmaxpartnerproductstage_subscribe_v1_response_parseFromJSON(cJSON *ezmaxpartnerproductstage_subscribe_v1_responseJSON);

cJSON *ezmaxpartnerproductstage_subscribe_v1_response_convertToJSON(ezmaxpartnerproductstage_subscribe_v1_response_t *ezmaxpartnerproductstage_subscribe_v1_response);

#endif /* _ezmaxpartnerproductstage_subscribe_v1_response_H_ */

