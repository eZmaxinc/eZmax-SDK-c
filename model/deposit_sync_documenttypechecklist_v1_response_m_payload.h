/*
 * deposit_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/deposit/{pkiDepositID}/syncDocumenttypechecklist
 */

#ifndef _deposit_sync_documenttypechecklist_v1_response_m_payload_H_
#define _deposit_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct deposit_sync_documenttypechecklist_v1_response_m_payload_t deposit_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct deposit_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} deposit_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) deposit_sync_documenttypechecklist_v1_response_m_payload_t *deposit_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void deposit_sync_documenttypechecklist_v1_response_m_payload_free(deposit_sync_documenttypechecklist_v1_response_m_payload_t *deposit_sync_documenttypechecklist_v1_response_m_payload);

deposit_sync_documenttypechecklist_v1_response_m_payload_t *deposit_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *deposit_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *deposit_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(deposit_sync_documenttypechecklist_v1_response_m_payload_t *deposit_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _deposit_sync_documenttypechecklist_v1_response_m_payload_H_ */

