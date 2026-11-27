/*
 * otherincome_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/otherincome/{pkiOtherincomeID}/syncDocumenttypechecklist
 */

#ifndef _otherincome_sync_documenttypechecklist_v1_response_m_payload_H_
#define _otherincome_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct otherincome_sync_documenttypechecklist_v1_response_m_payload_t otherincome_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct otherincome_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} otherincome_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) otherincome_sync_documenttypechecklist_v1_response_m_payload_t *otherincome_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void otherincome_sync_documenttypechecklist_v1_response_m_payload_free(otherincome_sync_documenttypechecklist_v1_response_m_payload_t *otherincome_sync_documenttypechecklist_v1_response_m_payload);

otherincome_sync_documenttypechecklist_v1_response_m_payload_t *otherincome_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *otherincome_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *otherincome_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(otherincome_sync_documenttypechecklist_v1_response_m_payload_t *otherincome_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _otherincome_sync_documenttypechecklist_v1_response_m_payload_H_ */

