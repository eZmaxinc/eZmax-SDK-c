/*
 * lead_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/lead/{pkiLeadID}/syncDocumenttypechecklist
 */

#ifndef _lead_sync_documenttypechecklist_v1_response_m_payload_H_
#define _lead_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct lead_sync_documenttypechecklist_v1_response_m_payload_t lead_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct lead_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} lead_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) lead_sync_documenttypechecklist_v1_response_m_payload_t *lead_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void lead_sync_documenttypechecklist_v1_response_m_payload_free(lead_sync_documenttypechecklist_v1_response_m_payload_t *lead_sync_documenttypechecklist_v1_response_m_payload);

lead_sync_documenttypechecklist_v1_response_m_payload_t *lead_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *lead_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *lead_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(lead_sync_documenttypechecklist_v1_response_m_payload_t *lead_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _lead_sync_documenttypechecklist_v1_response_m_payload_H_ */

