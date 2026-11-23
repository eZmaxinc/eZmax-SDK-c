#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "discussion_improve_message_v1_response.h"



static discussion_improve_message_v1_response_t *discussion_improve_message_v1_response_create_internal(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    discussion_improve_message_v1_response_m_payload_t *m_payload
    ) {
    discussion_improve_message_v1_response_t *discussion_improve_message_v1_response_local_var = malloc(sizeof(discussion_improve_message_v1_response_t));
    if (!discussion_improve_message_v1_response_local_var) {
        return NULL;
    }
    memset(discussion_improve_message_v1_response_local_var, 0, sizeof(discussion_improve_message_v1_response_t));
    discussion_improve_message_v1_response_local_var->_library_owned = 1;
    discussion_improve_message_v1_response_local_var->obj_debug_payload = obj_debug_payload;
    discussion_improve_message_v1_response_local_var->obj_debug = obj_debug;
    discussion_improve_message_v1_response_local_var->m_payload = m_payload;
    return discussion_improve_message_v1_response_local_var;
}

__attribute__((deprecated)) discussion_improve_message_v1_response_t *discussion_improve_message_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    discussion_improve_message_v1_response_m_payload_t *m_payload
    ) {
    discussion_improve_message_v1_response_t *result = discussion_improve_message_v1_response_create_internal (
        obj_debug_payload,
        obj_debug,
        m_payload
        );
    if (!result) {
    }
    return result;
}

void discussion_improve_message_v1_response_free(discussion_improve_message_v1_response_t *discussion_improve_message_v1_response) {
    if(NULL == discussion_improve_message_v1_response){
        return ;
    }
    if(discussion_improve_message_v1_response->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "discussion_improve_message_v1_response_free");
        return ;
    }
    listEntry_t *listEntry;
    if (discussion_improve_message_v1_response->obj_debug_payload) {
        common_response_obj_debug_payload_free(discussion_improve_message_v1_response->obj_debug_payload);
        discussion_improve_message_v1_response->obj_debug_payload = NULL;
    }
    if (discussion_improve_message_v1_response->obj_debug) {
        common_response_obj_debug_free(discussion_improve_message_v1_response->obj_debug);
        discussion_improve_message_v1_response->obj_debug = NULL;
    }
    if (discussion_improve_message_v1_response->m_payload) {
        discussion_improve_message_v1_response_m_payload_free(discussion_improve_message_v1_response->m_payload);
        discussion_improve_message_v1_response->m_payload = NULL;
    }
    free(discussion_improve_message_v1_response);
}

cJSON *discussion_improve_message_v1_response_convertToJSON(discussion_improve_message_v1_response_t *discussion_improve_message_v1_response) {
    cJSON *item = cJSON_CreateObject();

    // discussion_improve_message_v1_response->obj_debug_payload
    if (!discussion_improve_message_v1_response->obj_debug_payload) {
        goto fail;
    }
    cJSON *obj_debug_payload_local_JSON = common_response_obj_debug_payload_convertToJSON(discussion_improve_message_v1_response->obj_debug_payload);
    if(obj_debug_payload_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objDebugPayload", obj_debug_payload_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }


    // discussion_improve_message_v1_response->obj_debug
    if(discussion_improve_message_v1_response->obj_debug) {
    cJSON *obj_debug_local_JSON = common_response_obj_debug_convertToJSON(discussion_improve_message_v1_response->obj_debug);
    if(obj_debug_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objDebug", obj_debug_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }
    }


    // discussion_improve_message_v1_response->m_payload
    if (!discussion_improve_message_v1_response->m_payload) {
        goto fail;
    }
    cJSON *m_payload_local_JSON = discussion_improve_message_v1_response_m_payload_convertToJSON(discussion_improve_message_v1_response->m_payload);
    if(m_payload_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "mPayload", m_payload_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

discussion_improve_message_v1_response_t *discussion_improve_message_v1_response_parseFromJSON(cJSON *discussion_improve_message_v1_responseJSON){

    discussion_improve_message_v1_response_t *discussion_improve_message_v1_response_local_var = NULL;

    // define the local variable for discussion_improve_message_v1_response->obj_debug_payload
    common_response_obj_debug_payload_t *obj_debug_payload_local_nonprim = NULL;

    // define the local variable for discussion_improve_message_v1_response->obj_debug
    common_response_obj_debug_t *obj_debug_local_nonprim = NULL;

    // define the local variable for discussion_improve_message_v1_response->m_payload
    discussion_improve_message_v1_response_m_payload_t *m_payload_local_nonprim = NULL;

    // discussion_improve_message_v1_response->obj_debug_payload
    cJSON *obj_debug_payload = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_responseJSON, "objDebugPayload");
    if (cJSON_IsNull(obj_debug_payload)) {
        obj_debug_payload = NULL;
    }
    if (!obj_debug_payload) {
        goto end;
    }

    
    obj_debug_payload_local_nonprim = common_response_obj_debug_payload_parseFromJSON(obj_debug_payload); //nonprimitive

    // discussion_improve_message_v1_response->obj_debug
    cJSON *obj_debug = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_responseJSON, "objDebug");
    if (cJSON_IsNull(obj_debug)) {
        obj_debug = NULL;
    }
    if (obj_debug) { 
    obj_debug_local_nonprim = common_response_obj_debug_parseFromJSON(obj_debug); //nonprimitive
    }

    // discussion_improve_message_v1_response->m_payload
    cJSON *m_payload = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_responseJSON, "mPayload");
    if (cJSON_IsNull(m_payload)) {
        m_payload = NULL;
    }
    if (!m_payload) {
        goto end;
    }

    
    m_payload_local_nonprim = discussion_improve_message_v1_response_m_payload_parseFromJSON(m_payload); //nonprimitive



    discussion_improve_message_v1_response_local_var = discussion_improve_message_v1_response_create_internal (
        obj_debug_payload_local_nonprim,
        obj_debug ? obj_debug_local_nonprim : NULL,
        m_payload_local_nonprim
        );

    if (!discussion_improve_message_v1_response_local_var) {
        goto end;
    }

    return discussion_improve_message_v1_response_local_var;
end:
    if (obj_debug_payload_local_nonprim) {
        common_response_obj_debug_payload_free(obj_debug_payload_local_nonprim);
        obj_debug_payload_local_nonprim = NULL;
    }
    if (obj_debug_local_nonprim) {
        common_response_obj_debug_free(obj_debug_local_nonprim);
        obj_debug_local_nonprim = NULL;
    }
    if (m_payload_local_nonprim) {
        discussion_improve_message_v1_response_m_payload_free(m_payload_local_nonprim);
        m_payload_local_nonprim = NULL;
    }
    return NULL;

}
