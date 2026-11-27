/*
 * disclosure_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/disclosure/{pkiDisclosureID}/syncDocumenttypechecklist
 */

#ifndef _disclosure_sync_documenttypechecklist_v1_response_m_payload_H_
#define _disclosure_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct disclosure_sync_documenttypechecklist_v1_response_m_payload_t disclosure_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct disclosure_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} disclosure_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void disclosure_sync_documenttypechecklist_v1_response_m_payload_free(disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload);

disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *disclosure_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *disclosure_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _disclosure_sync_documenttypechecklist_v1_response_m_payload_H_ */

