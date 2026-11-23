#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "discussion_improve_message_v1_response_m_payload.h"



static discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_create_internal(
    list_t *a_pki_discussion_id
    ) {
    discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_local_var = malloc(sizeof(discussion_improve_message_v1_response_m_payload_t));
    if (!discussion_improve_message_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(discussion_improve_message_v1_response_m_payload_local_var, 0, sizeof(discussion_improve_message_v1_response_m_payload_t));
    discussion_improve_message_v1_response_m_payload_local_var->_library_owned = 1;
    discussion_improve_message_v1_response_m_payload_local_var->a_pki_discussion_id = a_pki_discussion_id;
    return discussion_improve_message_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload_create(
    list_t *a_pki_discussion_id
    ) {
    discussion_improve_message_v1_response_m_payload_t *result = discussion_improve_message_v1_response_m_payload_create_internal (
        a_pki_discussion_id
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
    if (discussion_improve_message_v1_response_m_payload->a_pki_discussion_id) {
        list_ForEach(listEntry, discussion_improve_message_v1_response_m_payload->a_pki_discussion_id) {
            free(listEntry->data);
        }
        list_freeList(discussion_improve_message_v1_response_m_payload->a_pki_discussion_id);
        discussion_improve_message_v1_response_m_payload->a_pki_discussion_id = NULL;
    }
    free(discussion_improve_message_v1_response_m_payload);
}

cJSON *discussion_improve_message_v1_response_m_payload_convertToJSON(discussion_improve_message_v1_response_m_payload_t *discussion_improve_message_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // discussion_improve_message_v1_response_m_payload->a_pki_discussion_id
    if (!discussion_improve_message_v1_response_m_payload->a_pki_discussion_id) {
        goto fail;
    }
    cJSON *a_pki_discussion_id = cJSON_AddArrayToObject(item, "a_pkiDiscussionID");
    if(a_pki_discussion_id == NULL) {
        goto fail; //primitive container
    }

    listEntry_t *a_pki_discussion_idListEntry;
    list_ForEach(a_pki_discussion_idListEntry, discussion_improve_message_v1_response_m_payload->a_pki_discussion_id) {
    if(cJSON_AddNumberToObject(a_pki_discussion_id, "", *(double *)a_pki_discussion_idListEntry->data) == NULL)
    {
        goto fail;
    }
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

    // define the local list for discussion_improve_message_v1_response_m_payload->a_pki_discussion_id
    list_t *a_pki_discussion_idList = NULL;

    // discussion_improve_message_v1_response_m_payload->a_pki_discussion_id
    cJSON *a_pki_discussion_id = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_response_m_payloadJSON, "a_pkiDiscussionID");
    if (cJSON_IsNull(a_pki_discussion_id)) {
        a_pki_discussion_id = NULL;
    }
    if (!a_pki_discussion_id) {
        goto end;
    }

    
    cJSON *a_pki_discussion_id_local = NULL;
    if(!cJSON_IsArray(a_pki_discussion_id)) {
        goto end;//primitive container
    }
    a_pki_discussion_idList = list_createList();

    cJSON_ArrayForEach(a_pki_discussion_id_local, a_pki_discussion_id)
    {
        if(!cJSON_IsNumber(a_pki_discussion_id_local))
        {
            goto end;
        }
        double *a_pki_discussion_id_local_value = calloc(1, sizeof(double));
        if(!a_pki_discussion_id_local_value)
        {
            goto end;
        }
        *a_pki_discussion_id_local_value = a_pki_discussion_id_local->valuedouble;
        list_addElement(a_pki_discussion_idList , a_pki_discussion_id_local_value);
    }



    discussion_improve_message_v1_response_m_payload_local_var = discussion_improve_message_v1_response_m_payload_create_internal (
        a_pki_discussion_idList
        );

    if (!discussion_improve_message_v1_response_m_payload_local_var) {
        goto end;
    }

    return discussion_improve_message_v1_response_m_payload_local_var;
end:
    if (a_pki_discussion_idList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_pki_discussion_idList) {
            free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_pki_discussion_idList);
        a_pki_discussion_idList = NULL;
    }
    return NULL;

}
