/*
 * buyercontract_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/buyercontract/{pkiBuyercontractID}/syncDocumenttypechecklist
 */

#ifndef _buyercontract_sync_documenttypechecklist_v1_response_m_payload_H_
#define _buyercontract_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct buyercontract_sync_documenttypechecklist_v1_response_m_payload_t buyercontract_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct buyercontract_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} buyercontract_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) buyercontract_sync_documenttypechecklist_v1_response_m_payload_t *buyercontract_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void buyercontract_sync_documenttypechecklist_v1_response_m_payload_free(buyercontract_sync_documenttypechecklist_v1_response_m_payload_t *buyercontract_sync_documenttypechecklist_v1_response_m_payload);

buyercontract_sync_documenttypechecklist_v1_response_m_payload_t *buyercontract_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *buyercontract_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *buyercontract_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(buyercontract_sync_documenttypechecklist_v1_response_m_payload_t *buyercontract_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _buyercontract_sync_documenttypechecklist_v1_response_m_payload_H_ */

