/*
 * adjustment_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/adjustment/{pkiAdjustmentID}/syncDocumenttypechecklist
 */

#ifndef _adjustment_sync_documenttypechecklist_v1_response_m_payload_H_
#define _adjustment_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct adjustment_sync_documenttypechecklist_v1_response_m_payload_t adjustment_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct adjustment_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} adjustment_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) adjustment_sync_documenttypechecklist_v1_response_m_payload_t *adjustment_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void adjustment_sync_documenttypechecklist_v1_response_m_payload_free(adjustment_sync_documenttypechecklist_v1_response_m_payload_t *adjustment_sync_documenttypechecklist_v1_response_m_payload);

adjustment_sync_documenttypechecklist_v1_response_m_payload_t *adjustment_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *adjustment_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *adjustment_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(adjustment_sync_documenttypechecklist_v1_response_m_payload_t *adjustment_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _adjustment_sync_documenttypechecklist_v1_response_m_payload_H_ */

