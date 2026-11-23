/*
 * discussion_improve_message_v1_response_m_payload.h
 *
 * Payload for POST /1/object/discussion
 */

#ifndef _discussion_improve_message_v1_response_m_payload_H_
#define _discussion_improve_message_v1_response_m_payload_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct discussion_improve_message_v1_response_m_payload_t discussion_improve_message_v1_response_m_payload_t;




typedef struct discussion_improve_message_v1_response_m_payload_t {
    list_t *a_pki_discussion_id; //primitive container

    int _library_owned; // Is the library responsible for freeing this object?
} discussion_improve_message_v1_response_m_payload_t;

__attribute__((deprecated)) discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_create(
    list_t *a_pki_discussion_id
);

void discussion_improve_message_v1_response_m_payload_free(discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload);

discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_parseFromJSON(cJSON *discussion_improve_message_v1_response_m_payloadJSON);

cJSON *discussion_improve_message_v1_response_m_payload_convertToJSON(discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload);

#endif /* _discussion_improve_message_v1_response_m_payload_H_ */

