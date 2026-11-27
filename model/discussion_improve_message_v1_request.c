#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "discussion_improve_message_v1_request.h"



static discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_create_internal(
    char *t_discussion_message
    ) {
    discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_local_var = malloc(sizeof(discussion_improve_message_v1_request_t));
    if (!discussion_improve_message_v1_request_local_var) {
        return NULL;
    }
    memset(discussion_improve_message_v1_request_local_var, 0, sizeof(discussion_improve_message_v1_request_t));
    discussion_improve_message_v1_request_local_var->_library_owned = 1;
    discussion_improve_message_v1_request_local_var->t_discussion_message = t_discussion_message;
    return discussion_improve_message_v1_request_local_var;
}

__attribute__((deprecated)) discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_create(
    char *t_discussion_message
    ) {
    discussion_improve_message_v1_request_t *result = discussion_improve_message_v1_request_create_internal (
        t_discussion_message
        );
    if (!result) {
    }
    return result;
}

void discussion_improve_message_v1_request_free(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request) {
    if(NULL == discussion_improve_message_v1_request){
        return ;
    }
    if(discussion_improve_message_v1_request->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "discussion_improve_message_v1_request_free");
        return ;
    }
    listEntry_t *listEntry;
    if (discussion_improve_message_v1_request->t_discussion_message) {
        free(discussion_improve_message_v1_request->t_discussion_message);
        discussion_improve_message_v1_request->t_discussion_message = NULL;
    }
    free(discussion_improve_message_v1_request);
}

cJSON *discussion_improve_message_v1_request_convertToJSON(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request) {
    cJSON *item = cJSON_CreateObject();

    // discussion_improve_message_v1_request->t_discussion_message
    if (!discussion_improve_message_v1_request->t_discussion_message) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "tDiscussionMessage", discussion_improve_message_v1_request->t_discussion_message) == NULL) {
    goto fail; //String
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_parseFromJSON(cJSON *discussion_improve_message_v1_requestJSON){

    discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_local_var = NULL;

    char *t_discussion_message_local_str = NULL;

    // discussion_improve_message_v1_request->t_discussion_message
    cJSON *t_discussion_message = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_requestJSON, "tDiscussionMessage");
    if (cJSON_IsNull(t_discussion_message)) {
        t_discussion_message = NULL;
    }
    if (!t_discussion_message) {
        goto end;
    }

    
    if(!cJSON_IsString(t_discussion_message))
    {
    goto end; //String
    }


    if (t_discussion_message && !cJSON_IsNull(t_discussion_message)) t_discussion_message_local_str = strdup(t_discussion_message->valuestring);

    discussion_improve_message_v1_request_local_var = discussion_improve_message_v1_request_create_internal (
        t_discussion_message_local_str
        );

    if (!discussion_improve_message_v1_request_local_var) {
        goto end;
    }

    return discussion_improve_message_v1_request_local_var;
end:
    if (t_discussion_message_local_str) {
        free(t_discussion_message_local_str);
        t_discussion_message_local_str = NULL;
    }
    return NULL;

}
