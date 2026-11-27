/*
 * otherincome_sync_documenttypechecklist_v1_response.h
 *
 * Response for POST /1/object/otherincome/{pkiOtherincomeID}/syncDocumenttypechecklist
 */

#ifndef _otherincome_sync_documenttypechecklist_v1_response_H_
#define _otherincome_sync_documenttypechecklist_v1_response_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct otherincome_sync_documenttypechecklist_v1_response_t otherincome_sync_documenttypechecklist_v1_response_t;

#include "common_response_obj_debug.h"
#include "common_response_obj_debug_payload.h"
#include "otherincome_sync_documenttypechecklist_v1_response_m_payload.h"



typedef struct otherincome_sync_documenttypechecklist_v1_response_t {
    struct common_response_obj_debug_payload_t *obj_debug_payload; //model
    struct common_response_obj_debug_t *obj_debug; //model
    struct otherincome_sync_documenttypechecklist_v1_response_m_payload_t *m_payload; //model

    int _library_owned; // Is the library responsible for freeing this object?
} otherincome_sync_documenttypechecklist_v1_response_t;

__attribute__((deprecated)) otherincome_sync_documenttypechecklist_v1_response_t *otherincome_sync_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    otherincome_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
);

void otherincome_sync_documenttypechecklist_v1_response_free(otherincome_sync_documenttypechecklist_v1_response_t *otherincome_sync_documenttypechecklist_v1_response);

otherincome_sync_documenttypechecklist_v1_response_t *otherincome_sync_documenttypechecklist_v1_response_parseFromJSON(cJSON *otherincome_sync_documenttypechecklist_v1_responseJSON);

cJSON *otherincome_sync_documenttypechecklist_v1_response_convertToJSON(otherincome_sync_documenttypechecklist_v1_response_t *otherincome_sync_documenttypechecklist_v1_response);

#endif /* _otherincome_sync_documenttypechecklist_v1_response_H_ */

