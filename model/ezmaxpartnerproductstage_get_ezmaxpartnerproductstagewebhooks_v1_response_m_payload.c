#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload.h"



static ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_create_internal(
    list_t *a_obj_ezmaxpartnerproductstagewebhook
    ) {
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var = malloc(sizeof(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t));
    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var, 0, sizeof(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t));
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var->a_obj_ezmaxpartnerproductstagewebhook = a_obj_ezmaxpartnerproductstagewebhook;
    return ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_create(
    list_t *a_obj_ezmaxpartnerproductstagewebhook
    ) {
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *result = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_create_internal (
        a_obj_ezmaxpartnerproductstagewebhook
        );
    if (!result) {
    }
    return result;
}

void ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_free(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload) {
    if(NULL == ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload){
        return ;
    }
    if(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook) {
        list_ForEach(listEntry, ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook) {
            ezmaxpartnerproductstagewebhook_response_compound_free(listEntry->data);
        }
        list_freeList(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook);
        ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook = NULL;
    }
    free(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload);
}

cJSON *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook
    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook) {
        goto fail;
    }
    cJSON *a_obj_ezmaxpartnerproductstagewebhook = cJSON_AddArrayToObject(item, "a_objEzmaxpartnerproductstagewebhook");
    if(a_obj_ezmaxpartnerproductstagewebhook == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_ezmaxpartnerproductstagewebhookListEntry;
    if (ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook) {
    list_ForEach(a_obj_ezmaxpartnerproductstagewebhookListEntry, ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook) {
    cJSON *itemLocal = ezmaxpartnerproductstagewebhook_response_compound_convertToJSON(a_obj_ezmaxpartnerproductstagewebhookListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_ezmaxpartnerproductstagewebhook, itemLocal);
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payloadJSON){

    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var = NULL;

    // define the local list for ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook
    list_t *a_obj_ezmaxpartnerproductstagewebhookList = NULL;

    // ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload->a_obj_ezmaxpartnerproductstagewebhook
    cJSON *a_obj_ezmaxpartnerproductstagewebhook = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payloadJSON, "a_objEzmaxpartnerproductstagewebhook");
    if (cJSON_IsNull(a_obj_ezmaxpartnerproductstagewebhook)) {
        a_obj_ezmaxpartnerproductstagewebhook = NULL;
    }
    if (!a_obj_ezmaxpartnerproductstagewebhook) {
        goto end;
    }

    
    cJSON *a_obj_ezmaxpartnerproductstagewebhook_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_ezmaxpartnerproductstagewebhook)){
        goto end; //nonprimitive container
    }

    a_obj_ezmaxpartnerproductstagewebhookList = list_createList();

    cJSON_ArrayForEach(a_obj_ezmaxpartnerproductstagewebhook_local_nonprimitive,a_obj_ezmaxpartnerproductstagewebhook )
    {
        if(!cJSON_IsObject(a_obj_ezmaxpartnerproductstagewebhook_local_nonprimitive)){
            goto end;
        }
        ezmaxpartnerproductstagewebhook_response_compound_t *a_obj_ezmaxpartnerproductstagewebhookItem = ezmaxpartnerproductstagewebhook_response_compound_parseFromJSON(a_obj_ezmaxpartnerproductstagewebhook_local_nonprimitive);

        list_addElement(a_obj_ezmaxpartnerproductstagewebhookList, a_obj_ezmaxpartnerproductstagewebhookItem);
    }



    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_create_internal (
        a_obj_ezmaxpartnerproductstagewebhookList
        );

    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_m_payload_local_var;
end:
    if (a_obj_ezmaxpartnerproductstagewebhookList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_ezmaxpartnerproductstagewebhookList) {
            ezmaxpartnerproductstagewebhook_response_compound_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_ezmaxpartnerproductstagewebhookList);
        a_obj_ezmaxpartnerproductstagewebhookList = NULL;
    }
    return NULL;

}
