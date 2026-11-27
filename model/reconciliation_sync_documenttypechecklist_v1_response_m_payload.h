/*
 * reconciliation_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/reconciliation/{pkiReconciliationID}/syncDocumenttypechecklist
 */

#ifndef _reconciliation_sync_documenttypechecklist_v1_response_m_payload_H_
#define _reconciliation_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct reconciliation_sync_documenttypechecklist_v1_response_m_payload_t reconciliation_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct reconciliation_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} reconciliation_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) reconciliation_sync_documenttypechecklist_v1_response_m_payload_t *reconciliation_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void reconciliation_sync_documenttypechecklist_v1_response_m_payload_free(reconciliation_sync_documenttypechecklist_v1_response_m_payload_t *reconciliation_sync_documenttypechecklist_v1_response_m_payload);

reconciliation_sync_documenttypechecklist_v1_response_m_payload_t *reconciliation_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *reconciliation_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *reconciliation_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(reconciliation_sync_documenttypechecklist_v1_response_m_payload_t *reconciliation_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _reconciliation_sync_documenttypechecklist_v1_response_m_payload_H_ */

