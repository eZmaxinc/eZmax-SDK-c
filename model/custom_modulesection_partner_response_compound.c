#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "custom_modulesection_partner_response_compound.h"



static custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_create_internal(
    int *pki_modulesection_id,
    int *fki_module_id,
    char *s_modulesection_internalname,
    char *s_modulesection_name_x
    ) {
    custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_local_var = malloc(sizeof(custom_modulesection_partner_response_compound_t));
    if (!custom_modulesection_partner_response_compound_local_var) {
        return NULL;
    }
    memset(custom_modulesection_partner_response_compound_local_var, 0, sizeof(custom_modulesection_partner_response_compound_t));
    custom_modulesection_partner_response_compound_local_var->_library_owned = 1;
    custom_modulesection_partner_response_compound_local_var->pki_modulesection_id = pki_modulesection_id;
    custom_modulesection_partner_response_compound_local_var->fki_module_id = fki_module_id;
    custom_modulesection_partner_response_compound_local_var->s_modulesection_internalname = s_modulesection_internalname;
    custom_modulesection_partner_response_compound_local_var->s_modulesection_name_x = s_modulesection_name_x;
    return custom_modulesection_partner_response_compound_local_var;
}

__attribute__((deprecated)) custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_create(
    int *pki_modulesection_id,
    int *fki_module_id,
    char *s_modulesection_internalname,
    char *s_modulesection_name_x
    ) {
    int *pki_modulesection_id_copy = NULL;
    if (pki_modulesection_id) {
        pki_modulesection_id_copy = malloc(sizeof(int));
        if (pki_modulesection_id_copy) *pki_modulesection_id_copy = *pki_modulesection_id;
    }
    int *fki_module_id_copy = NULL;
    if (fki_module_id) {
        fki_module_id_copy = malloc(sizeof(int));
        if (fki_module_id_copy) *fki_module_id_copy = *fki_module_id;
    }
    custom_modulesection_partner_response_compound_t *result = custom_modulesection_partner_response_compound_create_internal (
        pki_modulesection_id_copy,
        fki_module_id_copy,
        s_modulesection_internalname,
        s_modulesection_name_x
        );
    if (!result) {
        free(pki_modulesection_id_copy);
        free(fki_module_id_copy);
    }
    return result;
}

void custom_modulesection_partner_response_compound_free(custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound) {
    if(NULL == custom_modulesection_partner_response_compound){
        return ;
    }
    if(custom_modulesection_partner_response_compound->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "custom_modulesection_partner_response_compound_free");
        return ;
    }
    listEntry_t *listEntry;
    if (custom_modulesection_partner_response_compound->pki_modulesection_id) {
        free(custom_modulesection_partner_response_compound->pki_modulesection_id);
        custom_modulesection_partner_response_compound->pki_modulesection_id = NULL;
    }
    if (custom_modulesection_partner_response_compound->fki_module_id) {
        free(custom_modulesection_partner_response_compound->fki_module_id);
        custom_modulesection_partner_response_compound->fki_module_id = NULL;
    }
    if (custom_modulesection_partner_response_compound->s_modulesection_internalname) {
        free(custom_modulesection_partner_response_compound->s_modulesection_internalname);
        custom_modulesection_partner_response_compound->s_modulesection_internalname = NULL;
    }
    if (custom_modulesection_partner_response_compound->s_modulesection_name_x) {
        free(custom_modulesection_partner_response_compound->s_modulesection_name_x);
        custom_modulesection_partner_response_compound->s_modulesection_name_x = NULL;
    }
    free(custom_modulesection_partner_response_compound);
}

cJSON *custom_modulesection_partner_response_compound_convertToJSON(custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound) {
    cJSON *item = cJSON_CreateObject();

    // custom_modulesection_partner_response_compound->pki_modulesection_id
    if (!custom_modulesection_partner_response_compound->pki_modulesection_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiModulesectionID", *custom_modulesection_partner_response_compound->pki_modulesection_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_modulesection_partner_response_compound->fki_module_id
    if (!custom_modulesection_partner_response_compound->fki_module_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiModuleID", *custom_modulesection_partner_response_compound->fki_module_id) == NULL) {
    goto fail; //Numeric
    }


    // custom_modulesection_partner_response_compound->s_modulesection_internalname
    if (!custom_modulesection_partner_response_compound->s_modulesection_internalname) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sModulesectionInternalname", custom_modulesection_partner_response_compound->s_modulesection_internalname) == NULL) {
    goto fail; //String
    }


    // custom_modulesection_partner_response_compound->s_modulesection_name_x
    if (!custom_modulesection_partner_response_compound->s_modulesection_name_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sModulesectionNameX", custom_modulesection_partner_response_compound->s_modulesection_name_x) == NULL) {
    goto fail; //String
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_parseFromJSON(cJSON *custom_modulesection_partner_response_compoundJSON){

    custom_modulesection_partner_response_compound_t *custom_modulesection_partner_response_compound_local_var = NULL;

    // define the local variable for custom_modulesection_partner_response_compound->pki_modulesection_id
    int *pki_modulesection_id_local_var = NULL;

    // define the local variable for custom_modulesection_partner_response_compound->fki_module_id
    int *fki_module_id_local_var = NULL;

    char *s_modulesection_internalname_local_str = NULL;

    char *s_modulesection_name_x_local_str = NULL;

    // custom_modulesection_partner_response_compound->pki_modulesection_id
    cJSON *pki_modulesection_id = cJSON_GetObjectItemCaseSensitive(custom_modulesection_partner_response_compoundJSON, "pkiModulesectionID");
    if (cJSON_IsNull(pki_modulesection_id)) {
        pki_modulesection_id = NULL;
    }
    if (!pki_modulesection_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_modulesection_id))
    {
    goto end; //Numeric
    }
    pki_modulesection_id_local_var = malloc(sizeof(int));
    if(!pki_modulesection_id_local_var)
    {
        goto end;
    }
    *pki_modulesection_id_local_var = pki_modulesection_id->valuedouble;

    // custom_modulesection_partner_response_compound->fki_module_id
    cJSON *fki_module_id = cJSON_GetObjectItemCaseSensitive(custom_modulesection_partner_response_compoundJSON, "fkiModuleID");
    if (cJSON_IsNull(fki_module_id)) {
        fki_module_id = NULL;
    }
    if (!fki_module_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_module_id))
    {
    goto end; //Numeric
    }
    fki_module_id_local_var = malloc(sizeof(int));
    if(!fki_module_id_local_var)
    {
        goto end;
    }
    *fki_module_id_local_var = fki_module_id->valuedouble;

    // custom_modulesection_partner_response_compound->s_modulesection_internalname
    cJSON *s_modulesection_internalname = cJSON_GetObjectItemCaseSensitive(custom_modulesection_partner_response_compoundJSON, "sModulesectionInternalname");
    if (cJSON_IsNull(s_modulesection_internalname)) {
        s_modulesection_internalname = NULL;
    }
    if (!s_modulesection_internalname) {
        goto end;
    }

    
    if(!cJSON_IsString(s_modulesection_internalname))
    {
    goto end; //String
    }

    // custom_modulesection_partner_response_compound->s_modulesection_name_x
    cJSON *s_modulesection_name_x = cJSON_GetObjectItemCaseSensitive(custom_modulesection_partner_response_compoundJSON, "sModulesectionNameX");
    if (cJSON_IsNull(s_modulesection_name_x)) {
        s_modulesection_name_x = NULL;
    }
    if (!s_modulesection_name_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_modulesection_name_x))
    {
    goto end; //String
    }


    if (s_modulesection_internalname && !cJSON_IsNull(s_modulesection_internalname)) s_modulesection_internalname_local_str = strdup(s_modulesection_internalname->valuestring);
    if (s_modulesection_name_x && !cJSON_IsNull(s_modulesection_name_x)) s_modulesection_name_x_local_str = strdup(s_modulesection_name_x->valuestring);

    custom_modulesection_partner_response_compound_local_var = custom_modulesection_partner_response_compound_create_internal (
        pki_modulesection_id_local_var,
        fki_module_id_local_var,
        s_modulesection_internalname_local_str,
        s_modulesection_name_x_local_str
        );

    if (!custom_modulesection_partner_response_compound_local_var) {
        goto end;
    }

    return custom_modulesection_partner_response_compound_local_var;
end:
    if (pki_modulesection_id_local_var) {
        free(pki_modulesection_id_local_var);
        pki_modulesection_id_local_var = NULL;
    }
    if (fki_module_id_local_var) {
        free(fki_module_id_local_var);
        fki_module_id_local_var = NULL;
    }
    if (s_modulesection_internalname_local_str) {
        free(s_modulesection_internalname_local_str);
        s_modulesection_internalname_local_str = NULL;
    }
    if (s_modulesection_name_x_local_str) {
        free(s_modulesection_name_x_local_str);
        s_modulesection_name_x_local_str = NULL;
    }
    return NULL;

}
