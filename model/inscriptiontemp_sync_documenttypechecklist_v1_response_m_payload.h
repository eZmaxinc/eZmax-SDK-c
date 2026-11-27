/*
 * inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload.h
 *
 * Response for POST /1/object/inscriptiontemp/{pkiInscriptiontempID}/syncDocumenttypechecklist
 */

#ifndef _inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_H_
#define _inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t;

#include "custom_documenttypechecklist_response.h"



typedef struct inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t {
    list_t *a_obj_documenttypechecklist; //nonprimitive container

    int _library_owned; // Is the library responsible for freeing this object?
} inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t;

__attribute__((deprecated)) inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
);

void inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_free(inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload);

inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payloadJSON);

cJSON *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_t *inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload);

#endif /* _inscriptiontemp_sync_documenttypechecklist_v1_response_m_payload_H_ */

