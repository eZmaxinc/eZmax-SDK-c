/*
 * customertemplate_get_documenttypechecklist_v1_response.h
 *
 * Response for GET /1/object/customertemplate/{pkiCustomertemplateID}/getDocumenttypechecklist
 */

#ifndef _customertemplate_get_documenttypechecklist_v1_response_H_
#define _customertemplate_get_documenttypechecklist_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct customertemplate_get_documenttypechecklist_v1_response_t customertemplate_get_documenttypechecklist_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "customertemplate_get_documenttypechecklist_v1_response_m_payload.h"



typedef struct customertemplate_get_documenttypechecklist_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct customertemplate_get_documenttypechecklist_v1_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} customertemplate_get_documenttypechecklist_v1_response_t;

__attribute__((deprecated)) customertemplate_get_documenttypechecklist_v1_response_t *customertemplate_get_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    customertemplate_get_documenttypechecklist_v1_response_m_payload_t *m_payload
);

void customertemplate_get_documenttypechecklist_v1_response_free(customertemplate_get_documenttypechecklist_v1_response_t *customertemplate_get_documenttypechecklist_v1_response);

customertemplate_get_documenttypechecklist_v1_response_t *customertemplate_get_documenttypechecklist_v1_response_parseFromJSON(cJSON *customertemplate_get_documenttypechecklist_v1_responseJSON);

cJSON *customertemplate_get_documenttypechecklist_v1_response_convertToJSON(customertemplate_get_documenttypechecklist_v1_response_t *customertemplate_get_documenttypechecklist_v1_response);

#endif /* _customertemplate_get_documenttypechecklist_v1_response_H_ */

