#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "custom_module_partner_response_compound.h"



static custom_module_partner_response_compound_t *custom_module_partner_response_compound_create_internal(
    int *pki_module_id,
    int *fki_modulegroup_id,
    char *e_module_internalname,
    char *s_module_name_x,
    int *b_module_registered,
    int *b_module_registeredapi,
    list_t *a_obj_modulesection
    ) {
    custom_module_partner_response_compound_t *custom_module_partner_response_compound_local_var = malloc(sizeof(custom_module_partner_response_compound_t));
    if (!custom_module_partner_response_compound_local_var) {
        return NULL;
    }
    memset(custom_module_partner_response_compound_local_var, 0, sizeof(custom_module_partner_response_compound_t));
    custom_module_partner_response_compound_local_var->_library_owned = 1;
    custom_module_partner_response_compound_local_var->pki_module_id = pki_module_id;
    custom_module_partner_response_compound_local_var->fki_modulegroup_id = fki_modulegroup_id;
    custom_module_partner_response_compound_local_var->e_module_internalname = e_module_internalname;
    custom_module_partner_response_compound_local_var->s_module_name_x = s_module_name_x;
    custom_module_partner_response_compound_local_var->b_module_registered = b_module_registered;
    custom_module_partner_response_compound_local_var->b_module_registeredapi = b_module_registeredapi;
    custom_module_partner_response_compound_local_var->a_obj_modulesection = a_obj_modulesection;
    return custom_module_partner_response_compound_local_var;
}

__attribute__((deprecated)) custom_module_partner_response_compound_t *custom_module_partner_response_compound_create(
    int *pki_module_id,
    int *fki_modulegroup_id,
    char *e_module_internalname,
    char *s_module_name_x,
    int *b_module_registered,
    int *b_module_registeredapi,
    list_t *a_obj_modulesection
    ) {
    int *pki_module_id_copy = NULL;
    if (pki_module_id) {
        pki_module_id_copy = malloc(sizeof(int));
        if (pki_module_id_copy) *pki_module_id_copy = *pki_module_id;
    }
    int *fki_modulegroup_id_copy = NULL;
    if (fki_modulegroup_id) {
        fki_modulegroup_id_copy = malloc(sizeof(int));
        if (fki_modulegroup_id_copy) *fki_modulegroup_id_copy = *fki_modulegroup_id;
    }
    int *b_module_registered_copy = NULL;
    if (b_module_registered) {
        b_module_registered_copy = malloc(sizeof(int));
        if (b_module_registered_copy) *b_module_registered_copy = *b_module_registered;
    }
    int *b_module_registeredapi_copy = NULL;
    if (b_module_registeredapi) {
        b_module_registeredapi_copy = malloc(sizeof(int));
        if (b_module_registeredapi_copy) *b_module_registeredapi_copy = *b_module_registeredapi;
    }
    custom_module_partner_response_compound_t *result = custom_module_partner_response_compound_create_internal (
        pki_module_id_copy,
        fki_modulegroup_id_copy,
        e_module_internalname,
        s_module_name_x,
        b_module_registered_copy,
        b_module_registeredapi_copy,
        a_obj_modulesection
        );
    if (!result) {
        free(pki_module_id_copy);
        free(fki_modulegroup_id_copy);
        free(b_module_registered_copy);
        free(b_module_registeredapi_copy);
    }
    return result;
}

void custom_module_partner_response_compound_free(custom_module_partner_response_compound_t *custom_module_partner_response_compound) {
    if(NULL == custom_module_partner_response_compound){
        return ;
    }
    if(custom_module_partner_response_compound->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "custom_module_partner_response_compound_free");
        return ;
    }
    listEntry_t *listEntry;
    if (custom_module_partner_response_compound->pki_module_id) {
        free(custom_module_partner_response_compound->pki_module_id);
        custom_module_partner_response_compound->pki_module_id = NULL;
    }
    if (custom_module_partner_response_compound->fki_modulegroup_id) {
        free(custom_module_partner_response_compound->fki_modulegroup_id);
        custom_module_partner_response_compound->fki_modulegroup_id = NULL;
    }
    if (custom_module_partner_response_compound->e_module_internalname) {
        free(custom_module_partner_response_compound->e_module_internalname);
        custom_module_partner_response_compound->e_module_internalname = NULL;
    }
    if (custom_module_partner_response_compound->s_module_name_x) {
        free(custom_module_partner_response_compound->s_module_name_x);
        custom_module_partner_response_compound->s_module_name_x = NULL;
    }
    if (custom_module_partner_response_compound->b_module_registered) {
        free(custom_module_partner_response_compound->b_module_registered);
        custom_module_partner_response_compound->b_module_registered = NULL;
    }
    if (custom_module_partner_response_compound->b_module_registeredapi) {
        free(custom_module_partner_response_compound->b_module_registeredapi);
        custom_module_partner_response_compound->b_module_registeredapi = NULL;
    }
    if (custom_module_partner_response_compound->a_obj_modulesection) {
        list_ForEach(listEntry, custom_module_partner_response_compound->a_obj_modulesection) {
            custom_modulesection_partner_response_compound_free(listEntry->data);
        }
        list_freeList(custom_module_partner_response_compound->a_obj_modulesection);
        custom_module_partner_response_compound->a_obj_modulesection = NULL;
    }
    free(custom_module_partner_response_compound);
}

cJSON *custom_module_partner_response_compound_convertToJSON(custom_module_partner_response_compound_t *custom_module_partner_response_compound) {
    cJSON *item = cJSON_CreateObject();

    // custom_module_partner_response_compound->pki_module_id
    if (!custom_module_partner_response_compound->pki_module_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiModuleID", *custom_module_partner_response_compound->pki_module_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_module_partner_response_compound->fki_modulegroup_id
    if (!custom_module_partner_response_compound->fki_modulegroup_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiModulegroupID", *custom_module_partner_response_compound->fki_modulegroup_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_module_partner_response_compound->e_module_internalname
    if (!custom_module_partner_response_compound->e_module_internalname) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "eModuleInternalname", custom_module_partner_response_compound->e_module_internalname) == NULL) {
    goto fail; //String
    }


    // custom_module_partner_response_compound->s_module_name_x
    if (!custom_module_partner_response_compound->s_module_name_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sModuleNameX", custom_module_partner_response_compound->s_module_name_x) == NULL) {
    goto fail; //String
    }


    // custom_module_partner_response_compound->b_module_registered
    if (!custom_module_partner_response_compound->b_module_registered) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bModuleRegistered", *custom_module_partner_response_compound->b_module_registered) == NULL) {
    goto fail; //Bool
    }


    // custom_module_partner_response_compound->b_module_registeredapi
    if (!custom_module_partner_response_compound->b_module_registeredapi) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bModuleRegisteredapi", *custom_module_partner_response_compound->b_module_registeredapi) == NULL) {
    goto fail; //Bool
    }


    // custom_module_partner_response_compound->a_obj_modulesection
    if(custom_module_partner_response_compound->a_obj_modulesection) {
    cJSON *a_obj_modulesection = cJSON_AddArrayToObject(item, "a_objModulesection");
    if(a_obj_modulesection == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_modulesectionListEntry;
    if (custom_module_partner_response_compound->a_obj_modulesection) {
    list_ForEach(a_obj_modulesectionListEntry, custom_module_partner_response_compound->a_obj_modulesection) {
    cJSON *itemLocal = custom_modulesection_partner_response_compound_convertToJSON(a_obj_modulesectionListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_modulesection, itemLocal);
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

custom_module_partner_response_compound_t *custom_module_partner_response_compound_parseFromJSON(cJSON *custom_module_partner_response_compoundJSON){

    custom_module_partner_response_compound_t *custom_module_partner_response_compound_local_var = NULL;

    // define the local variable for custom_module_partner_response_compound->pki_module_id
    int *pki_module_id_local_var = NULL;

    // define the local variable for custom_module_partner_response_compound->fki_modulegroup_id
    int *fki_modulegroup_id_local_var = NULL;

    char *e_module_internalname_local_str = NULL;

    char *s_module_name_x_local_str = NULL;

    // define the local variable for custom_module_partner_response_compound->b_module_registered
    int *b_module_registered_local_var = NULL;

    // define the local variable for custom_module_partner_response_compound->b_module_registeredapi
    int *b_module_registeredapi_local_var = NULL;

    // define the local list for custom_module_partner_response_compound->a_obj_modulesection
    list_t *a_obj_modulesectionList = NULL;

    // custom_module_partner_response_compound->pki_module_id
    cJSON *pki_module_id = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "pkiModuleID");
    if (cJSON_IsNull(pki_module_id)) {
        pki_module_id = NULL;
    }
    if (!pki_module_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_module_id))
    {
    goto end; //Numeric
    }
    pki_module_id_local_var = malloc(sizeof(int));
    if(!pki_module_id_local_var)
    {
        goto end;
    }
    *pki_module_id_local_var = pki_module_id->valuedouble;

    // custom_module_partner_response_compound->fki_modulegroup_id
    cJSON *fki_modulegroup_id = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "fkiModulegroupID");
    if (cJSON_IsNull(fki_modulegroup_id)) {
        fki_modulegroup_id = NULL;
    }
    if (!fki_modulegroup_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_modulegroup_id))
    {
    goto end; //Numeric
    }
    fki_modulegroup_id_local_var = malloc(sizeof(int));
    if(!fki_modulegroup_id_local_var)
    {
        goto end;
    }
    *fki_modulegroup_id_local_var = fki_modulegroup_id->valuedouble;

    // custom_module_partner_response_compound->e_module_internalname
    cJSON *e_module_internalname = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "eModuleInternalname");
    if (cJSON_IsNull(e_module_internalname)) {
        e_module_internalname = NULL;
    }
    if (!e_module_internalname) {
        goto end;
    }

    
    if(!cJSON_IsString(e_module_internalname))
    {
    goto end; //String
    }

    // custom_module_partner_response_compound->s_module_name_x
    cJSON *s_module_name_x = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "sModuleNameX");
    if (cJSON_IsNull(s_module_name_x)) {
        s_module_name_x = NULL;
    }
    if (!s_module_name_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_module_name_x))
    {
    goto end; //String
    }

    // custom_module_partner_response_compound->b_module_registered
    cJSON *b_module_registered = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "bModuleRegistered");
    if (cJSON_IsNull(b_module_registered)) {
        b_module_registered = NULL;
    }
    if (!b_module_registered) {
        goto end;
    }

    
    if(!cJSON_IsBool(b_module_registered))
    {
    goto end; //Bool
    }
    b_module_registered_local_var = malloc(sizeof(int));
    if(!b_module_registered_local_var)
    {
        goto end;
    }
    *b_module_registered_local_var = b_module_registered->valueint;

    // custom_module_partner_response_compound->b_module_registeredapi
    cJSON *b_module_registeredapi = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "bModuleRegisteredapi");
    if (cJSON_IsNull(b_module_registeredapi)) {
        b_module_registeredapi = NULL;
    }
    if (!b_module_registeredapi) {
        goto end;
    }

    
    if(!cJSON_IsBool(b_module_registeredapi))
    {
    goto end; //Bool
    }
    b_module_registeredapi_local_var = malloc(sizeof(int));
    if(!b_module_registeredapi_local_var)
    {
        goto end;
    }
    *b_module_registeredapi_local_var = b_module_registeredapi->valueint;

    // custom_module_partner_response_compound->a_obj_modulesection
    cJSON *a_obj_modulesection = cJSON_GetObjectItemCaseSensitive(custom_module_partner_response_compoundJSON, "a_objModulesection");
    if (cJSON_IsNull(a_obj_modulesection)) {
        a_obj_modulesection = NULL;
    }
    if (a_obj_modulesection) { 
    cJSON *a_obj_modulesection_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_modulesection)){
        goto end; //nonprimitive container
    }

    a_obj_modulesectionList = list_createList();

    cJSON_ArrayForEach(a_obj_modulesection_local_nonprimitive,a_obj_modulesection )
    {
        if(!cJSON_IsObject(a_obj_modulesection_local_nonprimitive)){
            goto end;
        }
        custom_modulesection_partner_response_compound_t *a_obj_modulesectionItem = custom_modulesection_partner_response_compound_parseFromJSON(a_obj_modulesection_local_nonprimitive);

        list_addElement(a_obj_modulesectionList, a_obj_modulesectionItem);
    }
    }


    if (e_module_internalname && !cJSON_IsNull(e_module_internalname)) e_module_internalname_local_str = strdup(e_module_internalname->valuestring);
    if (s_module_name_x && !cJSON_IsNull(s_module_name_x)) s_module_name_x_local_str = strdup(s_module_name_x->valuestring);

    custom_module_partner_response_compound_local_var = custom_module_partner_response_compound_create_internal (
        pki_module_id_local_var,
        fki_modulegroup_id_local_var,
        e_module_internalname_local_str,
        s_module_name_x_local_str,
        b_module_registered_local_var,
        b_module_registeredapi_local_var,
        a_obj_modulesection ? a_obj_modulesectionList : NULL
        );

    if (!custom_module_partner_response_compound_local_var) {
        goto end;
    }

    return custom_module_partner_response_compound_local_var;
end:
    if (pki_module_id_local_var) {
        free(pki_module_id_local_var);
        pki_module_id_local_var = NULL;
    }
    if (fki_modulegroup_id_local_var) {
        free(fki_modulegroup_id_local_var);
        fki_modulegroup_id_local_var = NULL;
    }
    if (e_module_internalname_local_str) {
        free(e_module_internalname_local_str);
        e_module_internalname_local_str = NULL;
    }
    if (s_module_name_x_local_str) {
        free(s_module_name_x_local_str);
        s_module_name_x_local_str = NULL;
    }
    if (b_module_registered_local_var) {
        free(b_module_registered_local_var);
        b_module_registered_local_var = NULL;
    }
    if (b_module_registeredapi_local_var) {
        free(b_module_registeredapi_local_var);
        b_module_registeredapi_local_var = NULL;
    }
    if (a_obj_modulesectionList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_modulesectionList) {
            custom_modulesection_partner_response_compound_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_modulesectionList);
        a_obj_modulesectionList = NULL;
    }
    return NULL;

}
