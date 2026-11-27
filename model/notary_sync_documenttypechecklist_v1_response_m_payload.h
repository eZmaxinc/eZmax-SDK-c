/*
 * notary_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/notary/{pkiNotaryID}/syncDocumenttypechecklist
 */

#ifndef _notary_sync_documenttypechecklist_v1_response_m_payload_H_
#define _notary_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct notary_sync_documenttypechecklist_v1_response_m_payload_t notary_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct notary_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} notary_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) notary_sync_documenttypechecklist_v1_response_m_payload_t *notary_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void notary_sync_documenttypechecklist_v1_response_m_payload_free(notary_sync_documenttypechecklist_v1_response_m_payload_t *notary_sync_documenttypechecklist_v1_response_m_payload);

notary_sync_documenttypechecklist_v1_response_m_payload_t *notary_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *notary_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *notary_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(notary_sync_documenttypechecklist_v1_response_m_payload_t *notary_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _notary_sync_documenttypechecklist_v1_response_m_payload_H_ */

