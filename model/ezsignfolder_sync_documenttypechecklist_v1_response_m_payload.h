/*
 * ezsignfolder_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/ezsignfolder/{pkiEzsignfolderID}/syncDocumenttypechecklist
 */

#ifndef _ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_H_
#define _ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t *ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_free(ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t *ezsignfolder_sync_documenttypechecklist_v1_response_m_payload);

ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t *ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *ezsignfolder_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_t *ezsignfolder_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _ezsignfolder_sync_documenttypechecklist_v1_response_m_payload_H_ */

