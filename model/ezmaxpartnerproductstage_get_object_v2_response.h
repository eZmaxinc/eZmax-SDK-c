/*
 * ezmaxpartnerproductstage_get_object_v2_response.h
 *
 * Response for GET /2/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}
 */

#ifndef _ezmaxpartnerproductstage_get_object_v2_response_H_
#define _ezmaxpartnerproductstage_get_object_v2_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_get_object_v2_response_t ezmaxpartnerproductstage_get_object_v2_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "ezmaxpartnerproductstage_get_object_v2_response_m_payload.h"



typedef struct ezmaxpartnerproductstage_get_object_v2_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_get_object_v2_response_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_get_object_v2_response_t *ezmaxpartnerproductstage_get_object_v2_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *m_payload
);

void ezmaxpartnerproductstage_get_object_v2_response_free(ezmaxpartnerproductstage_get_object_v2_response_t *ezmaxpartnerproductstage_get_object_v2_response);

ezmaxpartnerproductstage_get_object_v2_response_t *ezmaxpartnerproductstage_get_object_v2_response_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_object_v2_responseJSON);

cJSON *ezmaxpartnerproductstage_get_object_v2_response_convertToJSON(ezmaxpartnerproductstage_get_object_v2_response_t *ezmaxpartnerproductstage_get_object_v2_response);

#endif /* _ezmaxpartnerproductstage_get_object_v2_response_H_ */

