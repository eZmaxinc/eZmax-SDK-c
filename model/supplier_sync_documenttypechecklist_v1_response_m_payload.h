/*
 * supplier_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/supplier/{pkiSupplierID}/syncDocumenttypechecklist
 */

#ifndef _supplier_sync_documenttypechecklist_v1_response_m_payload_H_
#define _supplier_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct supplier_sync_documenttypechecklist_v1_response_m_payload_t supplier_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct supplier_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} supplier_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) supplier_sync_documenttypechecklist_v1_response_m_payload_t *supplier_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void supplier_sync_documenttypechecklist_v1_response_m_payload_free(supplier_sync_documenttypechecklist_v1_response_m_payload_t *supplier_sync_documenttypechecklist_v1_response_m_payload);

supplier_sync_documenttypechecklist_v1_response_m_payload_t *supplier_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *supplier_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *supplier_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(supplier_sync_documenttypechecklist_v1_response_m_payload_t *supplier_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _supplier_sync_documenttypechecklist_v1_response_m_payload_H_ */

