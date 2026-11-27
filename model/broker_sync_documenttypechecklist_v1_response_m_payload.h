/*
 * broker_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/broker/{pkiBrokerID}/syncDocumenttypechecklist
 */

#ifndef _broker_sync_documenttypechecklist_v1_response_m_payload_H_
#define _broker_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct broker_sync_documenttypechecklist_v1_response_m_payload_t broker_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct broker_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} broker_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) broker_sync_documenttypechecklist_v1_response_m_payload_t *broker_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void broker_sync_documenttypechecklist_v1_response_m_payload_free(broker_sync_documenttypechecklist_v1_response_m_payload_t *broker_sync_documenttypechecklist_v1_response_m_payload);

broker_sync_documenttypechecklist_v1_response_m_payload_t *broker_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *broker_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *broker_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(broker_sync_documenttypechecklist_v1_response_m_payload_t *broker_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _broker_sync_documenttypechecklist_v1_response_m_payload_H_ */

