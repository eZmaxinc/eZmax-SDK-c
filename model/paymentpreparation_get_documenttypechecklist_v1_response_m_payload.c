#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "paymentpreparation_get_documenttypechecklist_v1_response_m_payload.h"



static paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_create_internal(
    list_t *a_obj_documenttypechecklist
    ) {
    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var = malloc(sizeof(paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t));
    if (!paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var, 0, sizeof(paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t));
    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var->_library_owned = 1;
    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var->a_obj_documenttypechecklist = a_obj_documenttypechecklist;
    return paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
    ) {
    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *result = paymentpreparation_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklist
        );
    if (!result) {
    }
    return result;
}

void paymentpreparation_get_documenttypechecklist_v1_response_m_payload_free(paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload) {
    if(NULL == paymentpreparation_get_documenttypechecklist_v1_response_m_payload){
        return ;
    }
    if(paymentpreparation_get_documenttypechecklist_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "paymentpreparation_get_documenttypechecklist_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        list_ForEach(listEntry, paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
            custom_documenttypechecklist_response_free(listEntry->data);
        }
        list_freeList(paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist);
        paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist = NULL;
    }
    free(paymentpreparation_get_documenttypechecklist_v1_response_m_payload);
}

cJSON *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_convertToJSON(paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    if (!paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        goto fail;
    }
    cJSON *a_obj_documenttypechecklist = cJSON_AddArrayToObject(item, "a_objDocumenttypechecklist");
    if(a_obj_documenttypechecklist == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_documenttypechecklistListEntry;
    if (paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
    list_ForEach(a_obj_documenttypechecklistListEntry, paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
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

paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *paymentpreparation_get_documenttypechecklist_v1_response_m_payloadJSON){

    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_t *paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var = NULL;

    // define the local list for paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    list_t *a_obj_documenttypechecklistList = NULL;

    // paymentpreparation_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    cJSON *a_obj_documenttypechecklist = cJSON_GetObjectItemCaseSensitive(paymentpreparation_get_documenttypechecklist_v1_response_m_payloadJSON, "a_objDocumenttypechecklist");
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



    paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var = paymentpreparation_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklistList
        );

    if (!paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var) {
        goto end;
    }

    return paymentpreparation_get_documenttypechecklist_v1_response_m_payload_local_var;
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
