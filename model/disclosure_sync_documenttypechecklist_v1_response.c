#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "disclosure_sync_documenttypechecklist_v1_response.h"



static disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response_create_internal(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
    ) {
    disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response_local_var = malloc(sizeof(disclosure_sync_documenttypechecklist_v1_response_t));
    if (!disclosure_sync_documenttypechecklist_v1_response_local_var) {
        return NULL;
    }
    memset(disclosure_sync_documenttypechecklist_v1_response_local_var, 0, sizeof(disclosure_sync_documenttypechecklist_v1_response_t));
    disclosure_sync_documenttypechecklist_v1_response_local_var->_library_owned = 1;
    disclosure_sync_documenttypechecklist_v1_response_local_var->obj_debug_payload = obj_debug_payload;
    disclosure_sync_documenttypechecklist_v1_response_local_var->obj_debug = obj_debug;
    disclosure_sync_documenttypechecklist_v1_response_local_var->m_payload = m_payload;
    return disclosure_sync_documenttypechecklist_v1_response_local_var;
}

__attribute__((deprecated)) disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response_create(
    common_response_obj_debug_payload_t *obj_debug_payload,
    common_response_obj_debug_t *obj_debug,
    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *m_payload
    ) {
    disclosure_sync_documenttypechecklist_v1_response_t *result = disclosure_sync_documenttypechecklist_v1_response_create_internal (
        obj_debug_payload,
        obj_debug,
        m_payload
        );
    if (!result) {
    }
    return result;
}

void disclosure_sync_documenttypechecklist_v1_response_free(disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response) {
    if(NULL == disclosure_sync_documenttypechecklist_v1_response){
        return ;
    }
    if(disclosure_sync_documenttypechecklist_v1_response->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "disclosure_sync_documenttypechecklist_v1_response_free");
        return ;
    }
    listEntry_t *listEntry;
    if (disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload) {
        common_response_obj_debug_payload_free(disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload);
        disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload = NULL;
    }
    if (disclosure_sync_documenttypechecklist_v1_response->obj_debug) {
        common_response_obj_debug_free(disclosure_sync_documenttypechecklist_v1_response->obj_debug);
        disclosure_sync_documenttypechecklist_v1_response->obj_debug = NULL;
    }
    if (disclosure_sync_documenttypechecklist_v1_response->m_payload) {
        disclosure_sync_documenttypechecklist_v1_response_m_payload_free(disclosure_sync_documenttypechecklist_v1_response->m_payload);
        disclosure_sync_documenttypechecklist_v1_response->m_payload = NULL;
    }
    free(disclosure_sync_documenttypechecklist_v1_response);
}

cJSON *disclosure_sync_documenttypechecklist_v1_response_convertToJSON(disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response) {
    cJSON *item = cJSON_CreateObject();

    // disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload
    if (!disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload) {
        goto fail;
    }
    cJSON *obj_debug_payload_local_JSON = common_response_obj_debug_payload_convertToJSON(disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload);
    if(obj_debug_payload_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objDebugPayload", obj_debug_payload_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }


    // disclosure_sync_documenttypechecklist_v1_response->obj_debug
    if(disclosure_sync_documenttypechecklist_v1_response->obj_debug) {
    cJSON *obj_debug_local_JSON = common_response_obj_debug_convertToJSON(disclosure_sync_documenttypechecklist_v1_response->obj_debug);
    if(obj_debug_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objDebug", obj_debug_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }
    }


    // disclosure_sync_documenttypechecklist_v1_response->m_payload
    if (!disclosure_sync_documenttypechecklist_v1_response->m_payload) {
        goto fail;
    }
    cJSON *m_payload_local_JSON = disclosure_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(disclosure_sync_documenttypechecklist_v1_response->m_payload);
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

disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response_parseFromJSON(cJSON *disclosure_sync_documenttypechecklist_v1_responseJSON){

    disclosure_sync_documenttypechecklist_v1_response_t *disclosure_sync_documenttypechecklist_v1_response_local_var = NULL;

    // define the local variable for disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload
    common_response_obj_debug_payload_t *obj_debug_payload_local_nonprim = NULL;

    // define the local variable for disclosure_sync_documenttypechecklist_v1_response->obj_debug
    common_response_obj_debug_t *obj_debug_local_nonprim = NULL;

    // define the local variable for disclosure_sync_documenttypechecklist_v1_response->m_payload
    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *m_payload_local_nonprim = NULL;

    // disclosure_sync_documenttypechecklist_v1_response->obj_debug_payload
    cJSON *obj_debug_payload = cJSON_GetObjectItemCaseSensitive(disclosure_sync_documenttypechecklist_v1_responseJSON, "objDebugPayload");
    if (cJSON_IsNull(obj_debug_payload)) {
        obj_debug_payload = NULL;
    }
    if (!obj_debug_payload) {
        goto end;
    }

    
    obj_debug_payload_local_nonprim = common_response_obj_debug_payload_parseFromJSON(obj_debug_payload); //nonprimitive

    // disclosure_sync_documenttypechecklist_v1_response->obj_debug
    cJSON *obj_debug = cJSON_GetObjectItemCaseSensitive(disclosure_sync_documenttypechecklist_v1_responseJSON, "objDebug");
    if (cJSON_IsNull(obj_debug)) {
        obj_debug = NULL;
    }
    if (obj_debug) { 
    obj_debug_local_nonprim = common_response_obj_debug_parseFromJSON(obj_debug); //nonprimitive
    }

    // disclosure_sync_documenttypechecklist_v1_response->m_payload
    cJSON *m_payload = cJSON_GetObjectItemCaseSensitive(disclosure_sync_documenttypechecklist_v1_responseJSON, "mPayload");
    if (cJSON_IsNull(m_payload)) {
        m_payload = NULL;
    }
    if (!m_payload) {
        goto end;
    }

    
    m_payload_local_nonprim = disclosure_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(m_payload); //nonprimitive



    disclosure_sync_documenttypechecklist_v1_response_local_var = disclosure_sync_documenttypechecklist_v1_response_create_internal (
        obj_debug_payload_local_nonprim,
        obj_debug ? obj_debug_local_nonprim : NULL,
        m_payload_local_nonprim
        );

    if (!disclosure_sync_documenttypechecklist_v1_response_local_var) {
        goto end;
    }

    return disclosure_sync_documenttypechecklist_v1_response_local_var;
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
        disclosure_sync_documenttypechecklist_v1_response_m_payload_free(m_payload_local_nonprim);
        m_payload_local_nonprim = NULL;
    }
    return NULL;

}
