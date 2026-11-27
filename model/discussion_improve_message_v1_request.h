/*
 * discussion_improve_message_v1_request.h
 *
 * Request for POST /1/object/discussion/improveMessage
 */

#ifndef _discussion_improve_message_v1_request_H_
#define _discussion_improve_message_v1_request_H_

#include <string.h>
#include "../external/cJSON.h"
#include "../include/list.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"

typedef struct discussion_improve_message_v1_request_t discussion_improve_message_v1_request_t;




typedef struct discussion_improve_message_v1_request_t {
    char *t_discussion_message; // string

    int _library_owned; // Is the library responsible for freeing this object?
} discussion_improve_message_v1_request_t;

__attribute__((deprecated)) discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_create(
    char *t_discussion_message
);

void discussion_improve_message_v1_request_free(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request);

discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_parseFromJSON(cJSON *discussion_improve_message_v1_requestJSON);

cJSON *discussion_improve_message_v1_request_convertToJSON(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request);

#endif /* _discussion_improve_message_v1_request_H_ */

