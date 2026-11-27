/*
 * deposit_sync_documenttypechecklist_v1_response.h
 *
 * Response for POST /1/object/deposit/{pkiDepositID}/syncDocumenttypechecklist
 */

#ifndef _deposit_sync_documenttypechecklist_v1_response_H_
#define _deposit_sync_documenttypechecklist_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct deposit_sync_documenttypechecklist_v1_response_t deposit_sync_documenttypechecklist_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "deposit_sync_documenttypechecklist_v1_response_m_payload.h"



typedef struct deposit_sync_documenttypechecklist_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct deposit_sync_documenttypechecklist_v1_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} deposit_sync_documenttypechecklist_v1_response_t;

__attribute__((deprecated)) deposit_sync_documenttypechecklist_v1_response_t *deposit_sync_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    deposit_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
);

void deposit_sync_documenttypechecklist_v1_response_free(deposit_sync_documenttypechecklist_v1_response_t *deposit_sync_documenttypechecklist_v1_response);

deposit_sync_documenttypechecklist_v1_response_t *deposit_sync_documenttypechecklist_v1_response_parseFromJSON(cJSON *deposit_sync_documenttypechecklist_v1_responseJSON);

cJSON *deposit_sync_documenttypechecklist_v1_response_convertToJSON(deposit_sync_documenttypechecklist_v1_response_t *deposit_sync_documenttypechecklist_v1_response);

#endif /* _deposit_sync_documenttypechecklist_v1_response_H_ */

