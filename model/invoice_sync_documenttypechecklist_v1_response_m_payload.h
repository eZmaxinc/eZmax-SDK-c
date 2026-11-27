/*
 * invoice_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/invoice/{pkiInvoiceID}/syncDocumenttypechecklist
 */

#ifndef _invoice_sync_documenttypechecklist_v1_response_m_payload_H_
#define _invoice_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct invoice_sync_documenttypechecklist_v1_response_m_payload_t invoice_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct invoice_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} invoice_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) invoice_sync_documenttypechecklist_v1_response_m_payload_t *invoice_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void invoice_sync_documenttypechecklist_v1_response_m_payload_free(invoice_sync_documenttypechecklist_v1_response_m_payload_t *invoice_sync_documenttypechecklist_v1_response_m_payload);

invoice_sync_documenttypechecklist_v1_response_m_payload_t *invoice_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *invoice_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *invoice_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(invoice_sync_documenttypechecklist_v1_response_m_payload_t *invoice_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _invoice_sync_documenttypechecklist_v1_response_m_payload_H_ */

