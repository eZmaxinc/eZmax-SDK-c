/*
 * ezmaxpartnerproductstage_get_list_v1_response_m_payload.h
 *
 * Payload for GET /1/object/ezmaxpartnerproductstage/getList
 */

#ifndef _ezmaxpartnerproductstage_get_list_v1_response_m_payload_H_
#define _ezmaxpartnerproductstage_get_list_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezmaxpartnerproductstage_get_list_v1_response_m_payload_t ezmaxpartnerproductstage_get_list_v1_response_m_payload_t;

#include "ezmaxpartnerproductstage_list_element.h"



typedef struct ezmaxpartnerproductstage_get_list_v1_response_m_payload_t {
    int *i_row_returned; //numeric
    int *i_row_filtered; //numeric
    list_t *a_obj_ezmaxpartnerproductstage; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} ezmaxpartnerproductstage_get_list_v1_response_m_payload_t;

__attribute__((deprecated)) ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_create(
    int *i_row_returned,
    int *i_row_filtered,
    list_t *a_obj_ezmaxpartnerproductstage
);

void ezmaxpartnerproductstage_get_list_v1_response_m_payload_free(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload);

ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_list_v1_response_m_payloadJSON);

cJSON *ezmaxpartnerproductstage_get_list_v1_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload);

#endif /* _ezmaxpartnerproductstage_get_list_v1_response_m_payload_H_ */

