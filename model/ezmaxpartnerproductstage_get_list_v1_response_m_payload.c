#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_get_list_v1_response_m_payload.h"



static ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_create_internal(
    int *i_row_returned,
    int *i_row_filtered,
    list_t *a_obj_ezmaxpartnerproductstage
    ) {
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var = malloc(sizeof(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t));
    if (!ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var, 0, sizeof(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t));
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var->i_row_returned = i_row_returned;
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var->i_row_filtered = i_row_filtered;
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var->a_obj_ezmaxpartnerproductstage = a_obj_ezmaxpartnerproductstage;
    return ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_create(
    int *i_row_returned,
    int *i_row_filtered,
    list_t *a_obj_ezmaxpartnerproductstage
    ) {
    int *i_row_returned_copy = NULL;
    if (i_row_returned) {
        i_row_returned_copy = malloc(sizeof(int));
        if (i_row_returned_copy) *i_row_returned_copy = *i_row_returned;
    }
    int *i_row_filtered_copy = NULL;
    if (i_row_filtered) {
        i_row_filtered_copy = malloc(sizeof(int));
        if (i_row_filtered_copy) *i_row_filtered_copy = *i_row_filtered;
    }
    ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *result = ezmaxpartnerproductstage_get_list_v1_response_m_payload_create_internal (
        i_row_returned_copy,
        i_row_filtered_copy,
        a_obj_ezmaxpartnerproductstage
        );
    if (!result) {
        free(i_row_returned_copy);
        free(i_row_filtered_copy);
    }
    return result;
}

void ezmaxpartnerproductstage_get_list_v1_response_m_payload_free(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload) {
    if(NULL == ezmaxpartnerproductstage_get_list_v1_response_m_payload){
        return ;
    }
    if(ezmaxpartnerproductstage_get_list_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_get_list_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned) {
        free(ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned);
        ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned = NULL;
    }
    if (ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered) {
        free(ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered);
        ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered = NULL;
    }
    if (ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage) {
        list_ForEach(listEntry, ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage) {
            ezmaxpartnerproductstage_list_element_free(listEntry->data);
        }
        list_freeList(ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage);
        ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage = NULL;
    }
    free(ezmaxpartnerproductstage_get_list_v1_response_m_payload);
}

cJSON *ezmaxpartnerproductstage_get_list_v1_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned
    if (!ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iRowReturned", *ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered
    if (!ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "iRowFiltered", *ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage
    if (!ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage) {
        goto fail;
    }
    cJSON *a_obj_ezmaxpartnerproductstage = cJSON_AddArrayToObject(item, "a_objEzmaxpartnerproductstage");
    if(a_obj_ezmaxpartnerproductstage == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_ezmaxpartnerproductstageListEntry;
    if (ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage) {
    list_ForEach(a_obj_ezmaxpartnerproductstageListEntry, ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage) {
    cJSON *itemLocal = ezmaxpartnerproductstage_list_element_convertToJSON(a_obj_ezmaxpartnerproductstageListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_ezmaxpartnerproductstage, itemLocal);
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_list_v1_response_m_payloadJSON){

    ezmaxpartnerproductstage_get_list_v1_response_m_payload_t *ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned
    int *i_row_returned_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered
    int *i_row_filtered_local_var = NULL;

    // define the local list for ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage
    list_t *a_obj_ezmaxpartnerproductstageList = NULL;

    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_returned
    cJSON *i_row_returned = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_list_v1_response_m_payloadJSON, "iRowReturned");
    if (cJSON_IsNull(i_row_returned)) {
        i_row_returned = NULL;
    }
    if (!i_row_returned) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_row_returned))
    {
    goto end; //Numeric
    }
    i_row_returned_local_var = malloc(sizeof(int));
    if(!i_row_returned_local_var)
    {
        goto end;
    }
    *i_row_returned_local_var = i_row_returned->valuedouble;

    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->i_row_filtered
    cJSON *i_row_filtered = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_list_v1_response_m_payloadJSON, "iRowFiltered");
    if (cJSON_IsNull(i_row_filtered)) {
        i_row_filtered = NULL;
    }
    if (!i_row_filtered) {
        goto end;
    }

    
    if(!cJSON_IsNumber(i_row_filtered))
    {
    goto end; //Numeric
    }
    i_row_filtered_local_var = malloc(sizeof(int));
    if(!i_row_filtered_local_var)
    {
        goto end;
    }
    *i_row_filtered_local_var = i_row_filtered->valuedouble;

    // ezmaxpartnerproductstage_get_list_v1_response_m_payload->a_obj_ezmaxpartnerproductstage
    cJSON *a_obj_ezmaxpartnerproductstage = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_list_v1_response_m_payloadJSON, "a_objEzmaxpartnerproductstage");
    if (cJSON_IsNull(a_obj_ezmaxpartnerproductstage)) {
        a_obj_ezmaxpartnerproductstage = NULL;
    }
    if (!a_obj_ezmaxpartnerproductstage) {
        goto end;
    }

    
    cJSON *a_obj_ezmaxpartnerproductstage_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_ezmaxpartnerproductstage)){
        goto end; //nonprimitive container
    }

    a_obj_ezmaxpartnerproductstageList = list_createList();

    cJSON_ArrayForEach(a_obj_ezmaxpartnerproductstage_local_nonprimitive,a_obj_ezmaxpartnerproductstage )
    {
        if(!cJSON_IsObject(a_obj_ezmaxpartnerproductstage_local_nonprimitive)){
            goto end;
        }
        ezmaxpartnerproductstage_list_element_t *a_obj_ezmaxpartnerproductstageItem = ezmaxpartnerproductstage_list_element_parseFromJSON(a_obj_ezmaxpartnerproductstage_local_nonprimitive);

        list_addElement(a_obj_ezmaxpartnerproductstageList, a_obj_ezmaxpartnerproductstageItem);
    }



    ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var = ezmaxpartnerproductstage_get_list_v1_response_m_payload_create_internal (
        i_row_returned_local_var,
        i_row_filtered_local_var,
        a_obj_ezmaxpartnerproductstageList
        );

    if (!ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_get_list_v1_response_m_payload_local_var;
end:
    if (i_row_returned_local_var) {
        free(i_row_returned_local_var);
        i_row_returned_local_var = NULL;
    }
    if (i_row_filtered_local_var) {
        free(i_row_filtered_local_var);
        i_row_filtered_local_var = NULL;
    }
    if (a_obj_ezmaxpartnerproductstageList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_ezmaxpartnerproductstageList) {
            ezmaxpartnerproductstage_list_element_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_ezmaxpartnerproductstageList);
        a_obj_ezmaxpartnerproductstageList = NULL;
    }
    return NULL;

}
