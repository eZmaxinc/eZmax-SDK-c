/*
 * inscription_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/inscription/{pkiInscriptionID}/syncDocumenttypechecklist
 */

#ifndef _inscription_sync_documenttypechecklist_v1_response_m_payload_H_
#define _inscription_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct inscription_sync_documenttypechecklist_v1_response_m_payload_t inscription_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct inscription_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} inscription_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) inscription_sync_documenttypechecklist_v1_response_m_payload_t *inscription_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void inscription_sync_documenttypechecklist_v1_response_m_payload_free(inscription_sync_documenttypechecklist_v1_response_m_payload_t *inscription_sync_documenttypechecklist_v1_response_m_payload);

inscription_sync_documenttypechecklist_v1_response_m_payload_t *inscription_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *inscription_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *inscription_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(inscription_sync_documenttypechecklist_v1_response_m_payload_t *inscription_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _inscription_sync_documenttypechecklist_v1_response_m_payload_H_ */

