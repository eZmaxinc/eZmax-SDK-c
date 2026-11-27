/*
 * customertemplate_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/customertemplate/{pkiCustomertemplateID}/syncDocumenttypechecklist
 */

#ifndef _customertemplate_sync_documenttypechecklist_v1_response_m_payload_H_
#define _customertemplate_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct customertemplate_sync_documenttypechecklist_v1_response_m_payload_t customertemplate_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct customertemplate_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} customertemplate_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) customertemplate_sync_documenttypechecklist_v1_response_m_payload_t *customertemplate_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void customertemplate_sync_documenttypechecklist_v1_response_m_payload_free(customertemplate_sync_documenttypechecklist_v1_response_m_payload_t *customertemplate_sync_documenttypechecklist_v1_response_m_payload);

customertemplate_sync_documenttypechecklist_v1_response_m_payload_t *customertemplate_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *customertemplate_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *customertemplate_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(customertemplate_sync_documenttypechecklist_v1_response_m_payload_t *customertemplate_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _customertemplate_sync_documenttypechecklist_v1_response_m_payload_H_ */

