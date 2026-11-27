#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "communication_get_documenttypechecklist_v1_response_m_payload.h"



static communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload_create_internal(
    list_t *a_obj_documenttypechecklist
    ) {
    communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload_local_var = malloc(sizeof(communication_get_documenttypechecklist_v1_response_m_payload_t));
    if (!communication_get_documenttypechecklist_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(communication_get_documenttypechecklist_v1_response_m_payload_local_var, 0, sizeof(communication_get_documenttypechecklist_v1_response_m_payload_t));
    communication_get_documenttypechecklist_v1_response_m_payload_local_var->_library_owned = 1;
    communication_get_documenttypechecklist_v1_response_m_payload_local_var->a_obj_documenttypechecklist = a_obj_documenttypechecklist;
    return communication_get_documenttypechecklist_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload_create(
    list_t *a_obj_documenttypechecklist
    ) {
    communication_get_documenttypechecklist_v1_response_m_payload_t *result = communication_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklist
        );
    if (!result) {
    }
    return result;
}

void communication_get_documenttypechecklist_v1_response_m_payload_free(communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload) {
    if(NULL == communication_get_documenttypechecklist_v1_response_m_payload){
        return ;
    }
    if(communication_get_documenttypechecklist_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "communication_get_documenttypechecklist_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        list_ForEach(listEntry, communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
            custom_documenttypechecklist_response_free(listEntry->data);
        }
        list_freeList(communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist);
        communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist = NULL;
    }
    free(communication_get_documenttypechecklist_v1_response_m_payload);
}

cJSON *communication_get_documenttypechecklist_v1_response_m_payload_convertToJSON(communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    if (!communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
        goto fail;
    }
    cJSON *a_obj_documenttypechecklist = cJSON_AddArrayToObject(item, "a_objDocumenttypechecklist");
    if(a_obj_documenttypechecklist == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_documenttypechecklistListEntry;
    if (communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
    list_ForEach(a_obj_documenttypechecklistListEntry, communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist) {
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

communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload_parseFromJSON(cJSON *communication_get_documenttypechecklist_v1_response_m_payloadJSON){

    communication_get_documenttypechecklist_v1_response_m_payload_t *communication_get_documenttypechecklist_v1_response_m_payload_local_var = NULL;

    // define the local list for communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    list_t *a_obj_documenttypechecklistList = NULL;

    // communication_get_documenttypechecklist_v1_response_m_payload->a_obj_documenttypechecklist
    cJSON *a_obj_documenttypechecklist = cJSON_GetObjectItemCaseSensitive(communication_get_documenttypechecklist_v1_response_m_payloadJSON, "a_objDocumenttypechecklist");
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



    communication_get_documenttypechecklist_v1_response_m_payload_local_var = communication_get_documenttypechecklist_v1_response_m_payload_create_internal (
        a_obj_documenttypechecklistList
        );

    if (!communication_get_documenttypechecklist_v1_response_m_payload_local_var) {
        goto end;
    }

    return communication_get_documenttypechecklist_v1_response_m_payload_local_var;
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
