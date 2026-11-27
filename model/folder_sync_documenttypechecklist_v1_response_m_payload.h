/*
 * folder_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/folder/{pkiFolderID}/syncDocumenttypechecklist
 */

#ifndef _folder_sync_documenttypechecklist_v1_response_m_payload_H_
#define _folder_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct folder_sync_documenttypechecklist_v1_response_m_payload_t folder_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct folder_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} folder_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) folder_sync_documenttypechecklist_v1_response_m_payload_t *folder_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void folder_sync_documenttypechecklist_v1_response_m_payload_free(folder_sync_documenttypechecklist_v1_response_m_payload_t *folder_sync_documenttypechecklist_v1_response_m_payload);

folder_sync_documenttypechecklist_v1_response_m_payload_t *folder_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *folder_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *folder_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(folder_sync_documenttypechecklist_v1_response_m_payload_t *folder_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _folder_sync_documenttypechecklist_v1_response_m_payload_H_ */

