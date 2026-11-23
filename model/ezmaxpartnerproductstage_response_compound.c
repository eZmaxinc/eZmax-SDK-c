#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_response_compound.h"



static ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_create_internal(
    int *pki_ezmaxpartnerproductstage_id,
    int *fki_ezmaxpartnerproduct_id,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed,
    ezmaxpartnerproductstagesubscription_response_t *obj_ezmaxpartnerproductstagesubscription
    ) {
    ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_local_var = malloc(sizeof(ezmaxpartnerproductstage_response_compound_t));
    if (!ezmaxpartnerproductstage_response_compound_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_response_compound_local_var, 0, sizeof(ezmaxpartnerproductstage_response_compound_t));
    ezmaxpartnerproductstage_response_compound_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_response_compound_local_var->pki_ezmaxpartnerproductstage_id = pki_ezmaxpartnerproductstage_id;
    ezmaxpartnerproductstage_response_compound_local_var->fki_ezmaxpartnerproduct_id = fki_ezmaxpartnerproduct_id;
    ezmaxpartnerproductstage_response_compound_local_var->e_ezmaxpartnerproductstage_code = e_ezmaxpartnerproductstage_code;
    ezmaxpartnerproductstage_response_compound_local_var->e_ezmaxpartnerproductstage_installationtype = e_ezmaxpartnerproductstage_installationtype;
    ezmaxpartnerproductstage_response_compound_local_var->b_ezmaxpartnerproductstage_published = b_ezmaxpartnerproductstage_published;
    ezmaxpartnerproductstage_response_compound_local_var->b_ezmaxpartnerproductstage_installed = b_ezmaxpartnerproductstage_installed;
    ezmaxpartnerproductstage_response_compound_local_var->obj_ezmaxpartnerproductstagesubscription = obj_ezmaxpartnerproductstagesubscription;
    return ezmaxpartnerproductstage_response_compound_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_create(
    int *pki_ezmaxpartnerproductstage_id,
    int *fki_ezmaxpartnerproduct_id,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed,
    ezmaxpartnerproductstagesubscription_response_t *obj_ezmaxpartnerproductstagesubscription
    ) {
    int *pki_ezmaxpartnerproductstage_id_copy = NULL;
    if (pki_ezmaxpartnerproductstage_id) {
        pki_ezmaxpartnerproductstage_id_copy = malloc(sizeof(int));
        if (pki_ezmaxpartnerproductstage_id_copy) *pki_ezmaxpartnerproductstage_id_copy = *pki_ezmaxpartnerproductstage_id;
    }
    int *fki_ezmaxpartnerproduct_id_copy = NULL;
    if (fki_ezmaxpartnerproduct_id) {
        fki_ezmaxpartnerproduct_id_copy = malloc(sizeof(int));
        if (fki_ezmaxpartnerproduct_id_copy) *fki_ezmaxpartnerproduct_id_copy = *fki_ezmaxpartnerproduct_id;
    }
    int *b_ezmaxpartnerproductstage_published_copy = NULL;
    if (b_ezmaxpartnerproductstage_published) {
        b_ezmaxpartnerproductstage_published_copy = malloc(sizeof(int));
        if (b_ezmaxpartnerproductstage_published_copy) *b_ezmaxpartnerproductstage_published_copy = *b_ezmaxpartnerproductstage_published;
    }
    int *b_ezmaxpartnerproductstage_installed_copy = NULL;
    if (b_ezmaxpartnerproductstage_installed) {
        b_ezmaxpartnerproductstage_installed_copy = malloc(sizeof(int));
        if (b_ezmaxpartnerproductstage_installed_copy) *b_ezmaxpartnerproductstage_installed_copy = *b_ezmaxpartnerproductstage_installed;
    }
    ezmaxpartnerproductstage_response_compound_t *result = ezmaxpartnerproductstage_response_compound_create_internal (
        pki_ezmaxpartnerproductstage_id_copy,
        fki_ezmaxpartnerproduct_id_copy,
        e_ezmaxpartnerproductstage_code,
        e_ezmaxpartnerproductstage_installationtype,
        b_ezmaxpartnerproductstage_published_copy,
        b_ezmaxpartnerproductstage_installed_copy,
        obj_ezmaxpartnerproductstagesubscription
        );
    if (!result) {
        free(pki_ezmaxpartnerproductstage_id_copy);
        free(fki_ezmaxpartnerproduct_id_copy);
        free(b_ezmaxpartnerproductstage_published_copy);
        free(b_ezmaxpartnerproductstage_installed_copy);
    }
    return result;
}

void ezmaxpartnerproductstage_response_compound_free(ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound) {
    if(NULL == ezmaxpartnerproductstage_response_compound){
        return ;
    }
    if(ezmaxpartnerproductstage_response_compound->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_response_compound_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id) {
        free(ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id);
        ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id = NULL;
    }
    if (ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id) {
        free(ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id);
        ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id = NULL;
    }
    if (ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published) {
        free(ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published);
        ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published = NULL;
    }
    if (ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed) {
        free(ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed);
        ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed = NULL;
    }
    if (ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription) {
        ezmaxpartnerproductstagesubscription_response_free(ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription);
        ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription = NULL;
    }
    free(ezmaxpartnerproductstage_response_compound);
}

cJSON *ezmaxpartnerproductstage_response_compound_convertToJSON(ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id
    if (!ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiEzmaxpartnerproductstageID", *ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id
    if (!ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzmaxpartnerproductID", *ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_code
    if (ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__NULL == ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_code) {
        goto fail;
    }
    cJSON *e_ezmaxpartnerproductstage_code_local_JSON = field_e_ezmaxpartnerproductstage_code_convertToJSON(ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_code);
    if(e_ezmaxpartnerproductstage_code_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstageCode", e_ezmaxpartnerproductstage_code_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_installationtype
    if (ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__NULL == ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_installationtype) {
        goto fail;
    }
    cJSON *e_ezmaxpartnerproductstage_installationtype_local_JSON = field_e_ezmaxpartnerproductstage_installationtype_convertToJSON(ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_installationtype);
    if(e_ezmaxpartnerproductstage_installationtype_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstageInstallationtype", e_ezmaxpartnerproductstage_installationtype_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published
    if (!ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bEzmaxpartnerproductstagePublished", *ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published) == NULL) {
    goto fail; //Bool
    }


    // ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed
    if (!ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bEzmaxpartnerproductstageInstalled", *ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed) == NULL) {
    goto fail; //Bool
    }


    // ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription
    if(ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription) {
    cJSON *obj_ezmaxpartnerproductstagesubscription_local_JSON = ezmaxpartnerproductstagesubscription_response_convertToJSON(ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription);
    if(obj_ezmaxpartnerproductstagesubscription_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objEzmaxpartnerproductstagesubscription", obj_ezmaxpartnerproductstagesubscription_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_parseFromJSON(cJSON *ezmaxpartnerproductstage_response_compoundJSON){

    ezmaxpartnerproductstage_response_compound_t *ezmaxpartnerproductstage_response_compound_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id
    int *pki_ezmaxpartnerproductstage_id_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id
    int *fki_ezmaxpartnerproduct_id_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_code
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_installationtype
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published
    int *b_ezmaxpartnerproductstage_published_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed
    int *b_ezmaxpartnerproductstage_installed_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription
    ezmaxpartnerproductstagesubscription_response_t *obj_ezmaxpartnerproductstagesubscription_local_nonprim = NULL;

    // ezmaxpartnerproductstage_response_compound->pki_ezmaxpartnerproductstage_id
    cJSON *pki_ezmaxpartnerproductstage_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "pkiEzmaxpartnerproductstageID");
    if (cJSON_IsNull(pki_ezmaxpartnerproductstage_id)) {
        pki_ezmaxpartnerproductstage_id = NULL;
    }
    if (!pki_ezmaxpartnerproductstage_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_ezmaxpartnerproductstage_id))
    {
    goto end; //Numeric
    }
    pki_ezmaxpartnerproductstage_id_local_var = malloc(sizeof(int));
    if(!pki_ezmaxpartnerproductstage_id_local_var)
    {
        goto end;
    }
    *pki_ezmaxpartnerproductstage_id_local_var = pki_ezmaxpartnerproductstage_id->valuedouble;

    // ezmaxpartnerproductstage_response_compound->fki_ezmaxpartnerproduct_id
    cJSON *fki_ezmaxpartnerproduct_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "fkiEzmaxpartnerproductID");
    if (cJSON_IsNull(fki_ezmaxpartnerproduct_id)) {
        fki_ezmaxpartnerproduct_id = NULL;
    }
    if (!fki_ezmaxpartnerproduct_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_ezmaxpartnerproduct_id))
    {
    goto end; //Numeric
    }
    fki_ezmaxpartnerproduct_id_local_var = malloc(sizeof(int));
    if(!fki_ezmaxpartnerproduct_id_local_var)
    {
        goto end;
    }
    *fki_ezmaxpartnerproduct_id_local_var = fki_ezmaxpartnerproduct_id->valuedouble;

    // ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_code
    cJSON *e_ezmaxpartnerproductstage_code = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "eEzmaxpartnerproductstageCode");
    if (cJSON_IsNull(e_ezmaxpartnerproductstage_code)) {
        e_ezmaxpartnerproductstage_code = NULL;
    }
    if (!e_ezmaxpartnerproductstage_code) {
        goto end;
    }

    
    e_ezmaxpartnerproductstage_code_local_nonprim = field_e_ezmaxpartnerproductstage_code_parseFromJSON(e_ezmaxpartnerproductstage_code); //custom

    // ezmaxpartnerproductstage_response_compound->e_ezmaxpartnerproductstage_installationtype
    cJSON *e_ezmaxpartnerproductstage_installationtype = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "eEzmaxpartnerproductstageInstallationtype");
    if (cJSON_IsNull(e_ezmaxpartnerproductstage_installationtype)) {
        e_ezmaxpartnerproductstage_installationtype = NULL;
    }
    if (!e_ezmaxpartnerproductstage_installationtype) {
        goto end;
    }

    
    e_ezmaxpartnerproductstage_installationtype_local_nonprim = field_e_ezmaxpartnerproductstage_installationtype_parseFromJSON(e_ezmaxpartnerproductstage_installationtype); //custom

    // ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_published
    cJSON *b_ezmaxpartnerproductstage_published = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "bEzmaxpartnerproductstagePublished");
    if (cJSON_IsNull(b_ezmaxpartnerproductstage_published)) {
        b_ezmaxpartnerproductstage_published = NULL;
    }
    if (!b_ezmaxpartnerproductstage_published) {
        goto end;
    }

    
    if(!cJSON_IsBool(b_ezmaxpartnerproductstage_published))
    {
    goto end; //Bool
    }
    b_ezmaxpartnerproductstage_published_local_var = malloc(sizeof(int));
    if(!b_ezmaxpartnerproductstage_published_local_var)
    {
        goto end;
    }
    *b_ezmaxpartnerproductstage_published_local_var = b_ezmaxpartnerproductstage_published->valueint;

    // ezmaxpartnerproductstage_response_compound->b_ezmaxpartnerproductstage_installed
    cJSON *b_ezmaxpartnerproductstage_installed = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "bEzmaxpartnerproductstageInstalled");
    if (cJSON_IsNull(b_ezmaxpartnerproductstage_installed)) {
        b_ezmaxpartnerproductstage_installed = NULL;
    }
    if (!b_ezmaxpartnerproductstage_installed) {
        goto end;
    }

    
    if(!cJSON_IsBool(b_ezmaxpartnerproductstage_installed))
    {
    goto end; //Bool
    }
    b_ezmaxpartnerproductstage_installed_local_var = malloc(sizeof(int));
    if(!b_ezmaxpartnerproductstage_installed_local_var)
    {
        goto end;
    }
    *b_ezmaxpartnerproductstage_installed_local_var = b_ezmaxpartnerproductstage_installed->valueint;

    // ezmaxpartnerproductstage_response_compound->obj_ezmaxpartnerproductstagesubscription
    cJSON *obj_ezmaxpartnerproductstagesubscription = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_response_compoundJSON, "objEzmaxpartnerproductstagesubscription");
    if (cJSON_IsNull(obj_ezmaxpartnerproductstagesubscription)) {
        obj_ezmaxpartnerproductstagesubscription = NULL;
    }
    if (obj_ezmaxpartnerproductstagesubscription) { 
    obj_ezmaxpartnerproductstagesubscription_local_nonprim = ezmaxpartnerproductstagesubscription_response_parseFromJSON(obj_ezmaxpartnerproductstagesubscription); //nonprimitive
    }



    ezmaxpartnerproductstage_response_compound_local_var = ezmaxpartnerproductstage_response_compound_create_internal (
        pki_ezmaxpartnerproductstage_id_local_var,
        fki_ezmaxpartnerproduct_id_local_var,
        e_ezmaxpartnerproductstage_code_local_nonprim,
        e_ezmaxpartnerproductstage_installationtype_local_nonprim,
        b_ezmaxpartnerproductstage_published_local_var,
        b_ezmaxpartnerproductstage_installed_local_var,
        obj_ezmaxpartnerproductstagesubscription ? obj_ezmaxpartnerproductstagesubscription_local_nonprim : NULL
        );

    if (!ezmaxpartnerproductstage_response_compound_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_response_compound_local_var;
end:
    if (pki_ezmaxpartnerproductstage_id_local_var) {
        free(pki_ezmaxpartnerproductstage_id_local_var);
        pki_ezmaxpartnerproductstage_id_local_var = NULL;
    }
    if (fki_ezmaxpartnerproduct_id_local_var) {
        free(fki_ezmaxpartnerproduct_id_local_var);
        fki_ezmaxpartnerproduct_id_local_var = NULL;
    }
    if (e_ezmaxpartnerproductstage_code_local_nonprim) {
        e_ezmaxpartnerproductstage_code_local_nonprim = 0;
    }
    if (e_ezmaxpartnerproductstage_installationtype_local_nonprim) {
        e_ezmaxpartnerproductstage_installationtype_local_nonprim = 0;
    }
    if (b_ezmaxpartnerproductstage_published_local_var) {
        free(b_ezmaxpartnerproductstage_published_local_var);
        b_ezmaxpartnerproductstage_published_local_var = NULL;
    }
    if (b_ezmaxpartnerproductstage_installed_local_var) {
        free(b_ezmaxpartnerproductstage_installed_local_var);
        b_ezmaxpartnerproductstage_installed_local_var = NULL;
    }
    if (obj_ezmaxpartnerproductstagesubscription_local_nonprim) {
        ezmaxpartnerproductstagesubscription_response_free(obj_ezmaxpartnerproductstagesubscription_local_nonprim);
        obj_ezmaxpartnerproductstagesubscription_local_nonprim = NULL;
    }
    return NULL;

}
