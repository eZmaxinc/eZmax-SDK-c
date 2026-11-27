/*
 * externalbroker_sync_documenttypechecklist_v1_response.h
 *
 * Response for POST /1/object/externalbroker/{pkiExternalbrokerID}/syncDocumenttypechecklist
 */

#ifndef _externalbroker_sync_documenttypechecklist_v1_response_H_
#define _externalbroker_sync_documenttypechecklist_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct externalbroker_sync_documenttypechecklist_v1_response_t externalbroker_sync_documenttypechecklist_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "externalbroker_sync_documenttypechecklist_v1_response_m_payload.h"



typedef struct externalbroker_sync_documenttypechecklist_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} externalbroker_sync_documenttypechecklist_v1_response_t;

__attribute__((deprecated)) externalbroker_sync_documenttypechecklist_v1_response_t *externalbroker_sync_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    externalbroker_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
);

void externalbroker_sync_documenttypechecklist_v1_response_free(externalbroker_sync_documenttypechecklist_v1_response_t *externalbroker_sync_documenttypechecklist_v1_response);

externalbroker_sync_documenttypechecklist_v1_response_t *externalbroker_sync_documenttypechecklist_v1_response_parseFromJSON(cJSON *externalbroker_sync_documenttypechecklist_v1_responseJSON);

cJSON *externalbroker_sync_documenttypechecklist_v1_response_convertToJSON(externalbroker_sync_documenttypechecklist_v1_response_t *externalbroker_sync_documenttypechecklist_v1_response);

#endif /* _externalbroker_sync_documenttypechecklist_v1_response_H_ */

