/*
 * customer_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/customer/{pkiCustomerID}/syncDocumenttypechecklist
 */

#ifndef _customer_sync_documenttypechecklist_v1_response_m_payload_H_
#define _customer_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct customer_sync_documenttypechecklist_v1_response_m_payload_t customer_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct customer_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} customer_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) customer_sync_documenttypechecklist_v1_response_m_payload_t *customer_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void customer_sync_documenttypechecklist_v1_response_m_payload_free(customer_sync_documenttypechecklist_v1_response_m_payload_t *customer_sync_documenttypechecklist_v1_response_m_payload);

customer_sync_documenttypechecklist_v1_response_m_payload_t *customer_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *customer_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *customer_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(customer_sync_documenttypechecklist_v1_response_m_payload_t *customer_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _customer_sync_documenttypechecklist_v1_response_m_payload_H_ */

