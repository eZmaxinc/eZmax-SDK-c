/*
 * electronicfundstransfer_sync_documenttypechecklist_v1_response.h
 *
 * Response for POST /1/object/electronicfundstransfer/{pkiElectronicfundstransferID}/syncDocumenttypechecklist
 */

#ifndef _electronicfundstransfer_sync_documenttypechecklist_v1_response_H_
#define _electronicfundstransfer_sync_documenttypechecklist_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct electronicfundstransfer_sync_documenttypechecklist_v1_response_t electronicfundstransfer_sync_documenttypechecklist_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "electronicfundstransfer_sync_documenttypechecklist_v1_response_m_payload.h"



typedef struct electronicfundstransfer_sync_documenttypechecklist_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct electronicfundstransfer_sync_documenttypechecklist_v1_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} electronicfundstransfer_sync_documenttypechecklist_v1_response_t;

__attribute__((deprecated)) electronicfundstransfer_sync_documenttypechecklist_v1_response_t *electronicfundstransfer_sync_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    electronicfundstransfer_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
);

void electronicfundstransfer_sync_documenttypechecklist_v1_response_free(electronicfundstransfer_sync_documenttypechecklist_v1_response_t *electronicfundstransfer_sync_documenttypechecklist_v1_response);

electronicfundstransfer_sync_documenttypechecklist_v1_response_t *electronicfundstransfer_sync_documenttypechecklist_v1_response_parseFromJSON(cJSON *electronicfundstransfer_sync_documenttypechecklist_v1_responseJSON);

cJSON *electronicfundstransfer_sync_documenttypechecklist_v1_response_convertToJSON(electronicfundstransfer_sync_documenttypechecklist_v1_response_t *electronicfundstransfer_sync_documenttypechecklist_v1_response);

#endif /* _electronicfundstransfer_sync_documenttypechecklist_v1_response_H_ */

