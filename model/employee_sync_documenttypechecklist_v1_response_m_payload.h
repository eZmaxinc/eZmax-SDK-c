/*
 * employee_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/employee/{pkiEmployeeID}/syncDocumenttypechecklist
 */

#ifndef _employee_sync_documenttypechecklist_v1_response_m_payload_H_
#define _employee_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct employee_sync_documenttypechecklist_v1_response_m_payload_t employee_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct employee_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} employee_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) employee_sync_documenttypechecklist_v1_response_m_payload_t *employee_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void employee_sync_documenttypechecklist_v1_response_m_payload_free(employee_sync_documenttypechecklist_v1_response_m_payload_t *employee_sync_documenttypechecklist_v1_response_m_payload);

employee_sync_documenttypechecklist_v1_response_m_payload_t *employee_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *employee_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *employee_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(employee_sync_documenttypechecklist_v1_response_m_payload_t *employee_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _employee_sync_documenttypechecklist_v1_response_m_payload_H_ */

