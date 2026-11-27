#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "discussion_improve_message_v1_response_m_payload.h"



static discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_create_internal(
    char *t_discussion_message
    ) {
    discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_local_var = malloc(sizeof(discussion_improve_message_v1_response_m_payload_t));
    if (!discussion_improve_message_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(discussion_improve_message_v1_response_m_payload_local_var, 0, sizeof(discussion_improve_message_v1_response_m_payload_t));
    discussion_improve_message_v1_response_m_payload_local_var->_library_owned = 1;
    discussion_improve_message_v1_response_m_payload_local_var->t_discussion_message = t_discussion_message;
    return discussion_improve_message_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_create(
    char *t_discussion_message
    ) {
    discussion_improve_message_v1_response_m_payload_t *result = discussion_improve_message_v1_response_m_payload_create_internal (
        t_discussion_message
        );
    if (!result) {
    }
    return result;
}

void discussion_improve_message_v1_response_m_payload_free(discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload) {
    if(NULL == discussion_improve_message_v1_response_m_payload){
        return ;
    }
    if(discussion_improve_message_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "discussion_improve_message_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (discussion_improve_message_v1_response_m_payload->t_discussion_message) {
        free(discussion_improve_message_v1_response_m_payload->t_discussion_message);
        discussion_improve_message_v1_response_m_payload->t_discussion_message = NULL;
    }
    free(discussion_improve_message_v1_response_m_payload);
}

cJSON *discussion_improve_message_v1_response_m_payload_convertToJSON(discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // discussion_improve_message_v1_response_m_payload->t_discussion_message
    if (!discussion_improve_message_v1_response_m_payload->t_discussion_message) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "tDiscussionMessage", discussion_improve_message_v1_response_m_payload->t_discussion_message) == NULL) {
    goto fail; //String
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_parseFromJSON(cJSON *discussion_improve_message_v1_response_m_payloadJSON){

    discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_local_var = NULL;

    char *t_discussion_message_local_str = NULL;

    // discussion_improve_message_v1_response_m_payload->t_discussion_message
    cJSON *t_discussion_message = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_response_m_payloadJSON, "tDiscussionMessage");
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

    discussion_improve_message_v1_response_m_payload_local_var = discussion_improve_message_v1_response_m_payload_create_internal (
        t_discussion_message_local_str
        );

    if (!discussion_improve_message_v1_response_m_payload_local_var) {
        goto end;
    }

    return discussion_improve_message_v1_response_m_payload_local_var;
end:
    if (t_discussion_message_local_str) {
        free(t_discussion_message_local_str);
        t_discussion_message_local_str = NULL;
    }
    return NULL;

}
