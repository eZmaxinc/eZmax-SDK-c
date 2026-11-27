#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "deposittransitcheque_get_documenttypechecklist_v1_response_m_payload.h"



static deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_create_internal(
    list_t *a_obj_documenttypechecklist
    ) {
    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var = malloc(sizeof(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t));
    if (!deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var, 0, sizeof(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t));
    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var->_library_owned = 1;
    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var->a_obj_documenttypechecklist = a_obj_documenttypechecklist;
    return deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
    ) {
    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *result = deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklist
        );
    if (!result) {
    }
    return result;
}

void deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_free(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload) {
    if(NULL == deposittransitcheque_get_documenttypechecklist_v1_response_m_payload){
        return ;
    }
    if(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        list_ForEach(listEntry, deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
            custom_documenttypechecklist_response_free(listEntry->data);
        }
        list_freeList(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist);
        deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist = NULL;
    }
    free(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload);
}

cJSON *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_convertToJSON(deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    if (!deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        goto fail;
    }
    cJSON *a_obj_documenttypechecklist = cJSON_AddArrayToObject(item, "a_objDocumenttypechecklist");
    if(a_obj_documenttypechecklist == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_documenttypechecklistListEntry;
    if (deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
    list_ForEach(a_obj_documenttypechecklistListEntry, deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
    cJSON *itemLocal = custom_documenttypechecklist_response_convertToJSON(a_obj_documenttypechecklistListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_documenttypechecklist, itemLocal);
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *deposittransitcheque_get_documenttypechecklist_v1_response_m_payloadJSON){

    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_t *deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var = NULL;

    // define the local list for deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    list_t *a_obj_documenttypechecklistList = NULL;

    // deposittransitcheque_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    cJSON *a_obj_documenttypechecklist = cJSON_GetObjectItemCaseSensitive(deposittransitcheque_get_documenttypechecklist_v1_response_m_payloadJSON, "a_objDocumenttypechecklist");
    if (cJSON_IsNull(a_obj_documenttypechecklist)) {
        a_obj_documenttypechecklist = NULL;
    }
    if (!a_obj_documenttypechecklist) {
        goto end;
    }

    
    cJSON *a_obj_documenttypechecklist_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_documenttypechecklist)){
        goto end; //nonprimitive container
    }

    a_obj_documenttypechecklistList = list_createList();

    cJSON_ArrayForEach(a_obj_documenttypechecklist_local_nonprimitive,a_obj_documenttypechecklist )
    {
        if(!cJSON_IsObject(a_obj_documenttypechecklist_local_nonprimitive)){
            goto end;
        }
        custom_documenttypechecklist_response_t *a_obj_documenttypechecklistItem = custom_documenttypechecklist_response_parseFromJSON(a_obj_documenttypechecklist_local_nonprimitive);

        list_addElement(a_obj_documenttypechecklistList, a_obj_documenttypechecklistItem);
    }



    deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var = deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklistList
        );

    if (!deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var) {
        goto end;
    }

    return deposittransitcheque_get_documenttypechecklist_v1_response_m_payload_local_var;
end:
    if (a_obj_documenttypechecklistList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_documenttypechecklistList) {
            custom_documenttypechecklist_response_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_documenttypechecklistList);
        a_obj_documenttypechecklistList = NULL;
    }
    return NULL;

}
