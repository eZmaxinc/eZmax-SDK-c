/*
 * communication_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/communication/{pkiCommunicationID}/syncDocumenttypechecklist
 */

#ifndef _communication_sync_documenttypechecklist_v1_response_m_payload_H_
#define _communication_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct communication_sync_documenttypechecklist_v1_response_m_payload_t communication_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct communication_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} communication_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) communication_sync_documenttypechecklist_v1_response_m_payload_t *communication_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void communication_sync_documenttypechecklist_v1_response_m_payload_free(communication_sync_documenttypechecklist_v1_response_m_payload_t *communication_sync_documenttypechecklist_v1_response_m_payload);

communication_sync_documenttypechecklist_v1_response_m_payload_t *communication_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *communication_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *communication_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(communication_sync_documenttypechecklist_v1_response_m_payload_t *communication_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _communication_sync_documenttypechecklist_v1_response_m_payload_H_ */

