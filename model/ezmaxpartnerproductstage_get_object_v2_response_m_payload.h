/*
 * ezmaxpartnerproductstage_get_object_v2_response_m_payload.h
 *
 * Payload for GET /2/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}
 */

#ifndef _ezmaxpartnerproductstage_get_object_v2_response_m_payload_H_
#define _ezmaxpartnerproductstage_get_object_v2_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_get_object_v2_response_m_payload_t ezmaxpartnerproductstage_get_object_v2_response_m_payload_t;

#include "ezmaxpartnerproductstage_response_compound.h"



typedef struct ezmaxpartnerproductstage_get_object_v2_response_m_payload_t {
    struct ezmaxpartnerproductstage_response_compound_t *obj_ezmaxpartnerproductstage; //model

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_get_object_v2_response_m_payload_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_create(
    ezmaxpartnerproductstage_response_compound_t *obj_ezmaxpartnerproductstage
);

void ezmaxpartnerproductstage_get_object_v2_response_m_payload_free(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload);

ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_object_v2_response_m_payloadJSON);

cJSON *ezmaxpartnerproductstage_get_object_v2_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload);

#endif /* _ezmaxpartnerproductstage_get_object_v2_response_m_payload_H_ */

