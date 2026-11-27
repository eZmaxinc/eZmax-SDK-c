/*
 * agent_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/agent/{pkiAgentID}/syncDocumenttypechecklist
 */

#ifndef _agent_sync_documenttypechecklist_v1_response_m_payload_H_
#define _agent_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct agent_sync_documenttypechecklist_v1_response_m_payload_t agent_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct agent_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} agent_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) agent_sync_documenttypechecklist_v1_response_m_payload_t *agent_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void agent_sync_documenttypechecklist_v1_response_m_payload_free(agent_sync_documenttypechecklist_v1_response_m_payload_t *agent_sync_documenttypechecklist_v1_response_m_payload);

agent_sync_documenttypechecklist_v1_response_m_payload_t *agent_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *agent_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *agent_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(agent_sync_documenttypechecklist_v1_response_m_payload_t *agent_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _agent_sync_documenttypechecklist_v1_response_m_payload_H_ */

