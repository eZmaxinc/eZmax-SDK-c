#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "disclosure_sync_documenttypechecklist_v1_response_m_payload.h"



static disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_create_internal(
    list_t *a_obj_documenttypechecklist
    ) {
    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var = malloc(sizeof(disclosure_sync_documenttypechecklist_v1_response_m_payload_t));
    if (!disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var, 0, sizeof(disclosure_sync_documenttypechecklist_v1_response_m_payload_t));
    disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var->_library_owned = 1;
    disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var->a_obj_documenttypechecklist = a_obj_documenttypechecklist;
    return disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
    ) {
    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *result = disclosure_sync_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklist
        );
    if (!result) {
    }
    return result;
}

void disclosure_sync_documenttypechecklist_v1_response_m_payload_free(disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload) {
    if(NULL == disclosure_sync_documenttypechecklist_v1_response_m_payload){
        return ;
    }
    if(disclosure_sync_documenttypechecklist_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "disclosure_sync_documenttypechecklist_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        list_ForEach(listEntry, disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
            custom_documenttypechecklist_response_free(listEntry->data);
        }
        list_freeList(disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist);
        disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist = NULL;
    }
    free(disclosure_sync_documenttypechecklist_v1_response_m_payload);
}

cJSON *disclosure_sync_documenttypechecklist_v1_response_m_payload_convertToJSON(disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    if (!disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        goto fail;
    }
    cJSON *a_obj_documenttypechecklist = cJSON_AddArrayToObject(item, "a_objDocumenttypechecklist");
    if(a_obj_documenttypechecklist == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_documenttypechecklistListEntry;
    if (disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
    list_ForEach(a_obj_documenttypechecklistListEntry, disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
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

disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *disclosure_sync_documenttypechecklist_v1_response_m_payloadJSON){

    disclosure_sync_documenttypechecklist_v1_response_m_payload_t *disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var = NULL;

    // define the local list for disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    list_t *a_obj_documenttypechecklistList = NULL;

    // disclosure_sync_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    cJSON *a_obj_documenttypechecklist = cJSON_GetObjectItemCaseSensitive(disclosure_sync_documenttypechecklist_v1_response_m_payloadJSON, "a_objDocumenttypechecklist");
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



    disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var = disclosure_sync_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklistList
        );

    if (!disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var) {
        goto end;
    }

    return disclosure_sync_documenttypechecklist_v1_response_m_payload_local_var;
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
