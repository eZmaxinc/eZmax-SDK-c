/*
 * externalbroker_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/externalbroker/{pkiExternalbrokerID}/syncDocumenttypechecklist
 */

#ifndef _externalbroker_sync_documenttypechecklist_v1_response_m_payload_H_
#define _externalbroker_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct externalbroker_sync_documenttypechecklist_v1_response_m_payload_t externalbroker_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct externalbroker_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} externalbroker_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *externalbroker_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void externalbroker_sync_documenttypechecklist_v1_response_m_payload_free(externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *externalbroker_sync_documenttypechecklist_v1_response_m_payload);

externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *externalbroker_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *externalbroker_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *externalbroker_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *externalbroker_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _externalbroker_sync_documenttypechecklist_v1_response_m_payload_H_ */

