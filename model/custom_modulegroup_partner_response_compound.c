#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "custom_modulegroup_partner_response_compound.h"



static custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_create_internal(
    int *pki_modulegroup_id,
    char *s_modulegroup_name_x,
    list_t *a_obj_module
    ) {
    custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_local_var = malloc(sizeof(custom_modulegroup_partner_response_compound_t));
    if (!custom_modulegroup_partner_response_compound_local_var) {
        return NULL;
    }
    memset(custom_modulegroup_partner_response_compound_local_var, 0, sizeof(custom_modulegroup_partner_response_compound_t));
    custom_modulegroup_partner_response_compound_local_var->_library_owned = 1;
    custom_modulegroup_partner_response_compound_local_var->pki_modulegroup_id = pki_modulegroup_id;
    custom_modulegroup_partner_response_compound_local_var->s_modulegroup_name_x = s_modulegroup_name_x;
    custom_modulegroup_partner_response_compound_local_var->a_obj_module = a_obj_module;
    return custom_modulegroup_partner_response_compound_local_var;
}

__attribute__((deprecated)) custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_create(
    int *pki_modulegroup_id,
    char *s_modulegroup_name_x,
    list_t *a_obj_module
    ) {
    int *pki_modulegroup_id_copy = NULL;
    if (pki_modulegroup_id) {
        pki_modulegroup_id_copy = malloc(sizeof(int));
        if (pki_modulegroup_id_copy) *pki_modulegroup_id_copy = *pki_modulegroup_id;
    }
    custom_modulegroup_partner_response_compound_t *result = custom_modulegroup_partner_response_compound_create_internal (
        pki_modulegroup_id_copy,
        s_modulegroup_name_x,
        a_obj_module
        );
    if (!result) {
        free(pki_modulegroup_id_copy);
    }
    return result;
}

void custom_modulegroup_partner_response_compound_free(custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound) {
    if(NULL == custom_modulegroup_partner_response_compound){
        return ;
    }
    if(custom_modulegroup_partner_response_compound->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "custom_modulegroup_partner_response_compound_free");
        return ;
    }
    listEntry_t *listEntry;
    if (custom_modulegroup_partner_response_compound->pki_modulegroup_id) {
        free(custom_modulegroup_partner_response_compound->pki_modulegroup_id);
        custom_modulegroup_partner_response_compound->pki_modulegroup_id = NULL;
    }
    if (custom_modulegroup_partner_response_compound->s_modulegroup_name_x) {
        free(custom_modulegroup_partner_response_compound->s_modulegroup_name_x);
        custom_modulegroup_partner_response_compound->s_modulegroup_name_x = NULL;
    }
    if (custom_modulegroup_partner_response_compound->a_obj_module) {
        list_ForEach(listEntry, custom_modulegroup_partner_response_compound->a_obj_module) {
            custom_module_partner_response_compound_free(listEntry->data);
        }
        list_freeList(custom_modulegroup_partner_response_compound->a_obj_module);
        custom_modulegroup_partner_response_compound->a_obj_module = NULL;
    }
    free(custom_modulegroup_partner_response_compound);
}

cJSON *custom_modulegroup_partner_response_compound_convertToJSON(custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound) {
    cJSON *item = cJSON_CreateObject();

    // custom_modulegroup_partner_response_compound->pki_modulegroup_id
    if (!custom_modulegroup_partner_response_compound->pki_modulegroup_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiModulegroupID", *custom_modulegroup_partner_response_compound->pki_modulegroup_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_modulegroup_partner_response_compound->s_modulegroup_name_x
    if (!custom_modulegroup_partner_response_compound->s_modulegroup_name_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sModulegroupNameX", custom_modulegroup_partner_response_compound->s_modulegroup_name_x) == NULL) {
    goto fail; //String
    }


    // custom_modulegroup_partner_response_compound->a_obj_module
    if(custom_modulegroup_partner_response_compound->a_obj_module) {
    cJSON *a_obj_module = cJSON_AddArrayToObject(item, "a_objModule");
    if(a_obj_module == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_moduleListEntry;
    if (custom_modulegroup_partner_response_compound->a_obj_module) {
    list_ForEach(a_obj_moduleListEntry, custom_modulegroup_partner_response_compound->a_obj_module) {
    cJSON *itemLocal = custom_module_partner_response_compound_convertToJSON(a_obj_moduleListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_module, itemLocal);
    }
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_parseFromJSON(cJSON *custom_modulegroup_partner_response_compoundJSON){

    custom_modulegroup_partner_response_compound_t *custom_modulegroup_partner_response_compound_local_var = NULL;

    // define the local variable for custom_modulegroup_partner_response_compound->pki_modulegroup_id
    int *pki_modulegroup_id_local_var = NULL;

    char *s_modulegroup_name_x_local_str = NULL;

    // define the local list for custom_modulegroup_partner_response_compound->a_obj_module
    list_t *a_obj_moduleList = NULL;

    // custom_modulegroup_partner_response_compound->pki_modulegroup_id
    cJSON *pki_modulegroup_id = cJSON_GetObjectItemCaseSensitive(custom_modulegroup_partner_response_compoundJSON, "pkiModulegroupID");
    if (cJSON_IsNull(pki_modulegroup_id)) {
        pki_modulegroup_id = NULL;
    }
    if (!pki_modulegroup_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_modulegroup_id))
    {
    goto end; //Numeric
    }
    pki_modulegroup_id_local_var = malloc(sizeof(int));
    if(!pki_modulegroup_id_local_var)
    {
        goto end;
    }
    *pki_modulegroup_id_local_var = pki_modulegroup_id->valuedouble;

    // custom_modulegroup_partner_response_compound->s_modulegroup_name_x
    cJSON *s_modulegroup_name_x = cJSON_GetObjectItemCaseSensitive(custom_modulegroup_partner_response_compoundJSON, "sModulegroupNameX");
    if (cJSON_IsNull(s_modulegroup_name_x)) {
        s_modulegroup_name_x = NULL;
    }
    if (!s_modulegroup_name_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_modulegroup_name_x))
    {
    goto end; //String
    }

    // custom_modulegroup_partner_response_compound->a_obj_module
    cJSON *a_obj_module = cJSON_GetObjectItemCaseSensitive(custom_modulegroup_partner_response_compoundJSON, "a_objModule");
    if (cJSON_IsNull(a_obj_module)) {
        a_obj_module = NULL;
    }
    if (a_obj_module) { 
    cJSON *a_obj_module_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_module)){
        goto end; //nonprimitive container
    }

    a_obj_moduleList = list_createList();

    cJSON_ArrayForEach(a_obj_module_local_nonprimitive,a_obj_module )
    {
        if(!cJSON_IsObject(a_obj_module_local_nonprimitive)){
            goto end;
        }
        custom_module_partner_response_compound_t *a_obj_moduleItem = custom_module_partner_response_compound_parseFromJSON(a_obj_module_local_nonprimitive);

        list_addElement(a_obj_moduleList, a_obj_moduleItem);
    }
    }


    if (s_modulegroup_name_x && !cJSON_IsNull(s_modulegroup_name_x)) s_modulegroup_name_x_local_str = strdup(s_modulegroup_name_x->valuestring);

    custom_modulegroup_partner_response_compound_local_var = custom_modulegroup_partner_response_compound_create_internal (
        pki_modulegroup_id_local_var,
        s_modulegroup_name_x_local_str,
        a_obj_module ? a_obj_moduleList : NULL
        );

    if (!custom_modulegroup_partner_response_compound_local_var) {
        goto end;
    }

    return custom_modulegroup_partner_response_compound_local_var;
end:
    if (pki_modulegroup_id_local_var) {
        free(pki_modulegroup_id_local_var);
        pki_modulegroup_id_local_var = NULL;
    }
    if (s_modulegroup_name_x_local_str) {
        free(s_modulegroup_name_x_local_str);
        s_modulegroup_name_x_local_str = NULL;
    }
    if (a_obj_moduleList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_moduleList) {
            custom_module_partner_response_compound_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_moduleList);
        a_obj_moduleList = NULL;
    }
    return NULL;

}
