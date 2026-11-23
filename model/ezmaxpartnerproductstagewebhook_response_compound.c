#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstagewebhook_response_compound.h"



static ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_create_internal(
    int *pki_ezmaxpartnerproductstagewebhook_id,
    int *fki_ezmaxpartnerproductstage_id,
    char *s_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e e_ezmaxpartnerproductstagewebhook_module,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__e e_ezmaxpartnerproductstagewebhook_ezsignevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__e e_ezmaxpartnerproductstagewebhook_managementevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__e e_ezmaxpartnerproductstagewebhook_realestateevent,
    char *s_ezmaxpartnerproductstagewebhook_description,
    char *s_ezmaxpartnerproductstagewebhook_url,
    char *s_ezmaxpartnerproductstagewebhook_emailfailed
    ) {
    ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_local_var = malloc(sizeof(ezmaxpartnerproductstagewebhook_response_compound_t));
    if (!ezmaxpartnerproductstagewebhook_response_compound_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstagewebhook_response_compound_local_var, 0, sizeof(ezmaxpartnerproductstagewebhook_response_compound_t));
    ezmaxpartnerproductstagewebhook_response_compound_local_var->_library_owned = 1;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->pki_ezmaxpartnerproductstagewebhook_id = pki_ezmaxpartnerproductstagewebhook_id;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->fki_ezmaxpartnerproductstage_id = fki_ezmaxpartnerproductstage_id;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->s_ezmaxpartnerproductstage_code = s_ezmaxpartnerproductstage_code;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->e_ezmaxpartnerproductstagewebhook_module = e_ezmaxpartnerproductstagewebhook_module;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent = e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->e_ezmaxpartnerproductstagewebhook_ezsignevent = e_ezmaxpartnerproductstagewebhook_ezsignevent;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->e_ezmaxpartnerproductstagewebhook_managementevent = e_ezmaxpartnerproductstagewebhook_managementevent;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->e_ezmaxpartnerproductstagewebhook_realestateevent = e_ezmaxpartnerproductstagewebhook_realestateevent;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->s_ezmaxpartnerproductstagewebhook_description = s_ezmaxpartnerproductstagewebhook_description;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->s_ezmaxpartnerproductstagewebhook_url = s_ezmaxpartnerproductstagewebhook_url;
    ezmaxpartnerproductstagewebhook_response_compound_local_var->s_ezmaxpartnerproductstagewebhook_emailfailed = s_ezmaxpartnerproductstagewebhook_emailfailed;
    return ezmaxpartnerproductstagewebhook_response_compound_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_create(
    int *pki_ezmaxpartnerproductstagewebhook_id,
    int *fki_ezmaxpartnerproductstage_id,
    char *s_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e e_ezmaxpartnerproductstagewebhook_module,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__e e_ezmaxpartnerproductstagewebhook_ezsignevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__e e_ezmaxpartnerproductstagewebhook_managementevent,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__e e_ezmaxpartnerproductstagewebhook_realestateevent,
    char *s_ezmaxpartnerproductstagewebhook_description,
    char *s_ezmaxpartnerproductstagewebhook_url,
    char *s_ezmaxpartnerproductstagewebhook_emailfailed
    ) {
    int *pki_ezmaxpartnerproductstagewebhook_id_copy = NULL;
    if (pki_ezmaxpartnerproductstagewebhook_id) {
        pki_ezmaxpartnerproductstagewebhook_id_copy = malloc(sizeof(int));
        if (pki_ezmaxpartnerproductstagewebhook_id_copy) *pki_ezmaxpartnerproductstagewebhook_id_copy = *pki_ezmaxpartnerproductstagewebhook_id;
    }
    int *fki_ezmaxpartnerproductstage_id_copy = NULL;
    if (fki_ezmaxpartnerproductstage_id) {
        fki_ezmaxpartnerproductstage_id_copy = malloc(sizeof(int));
        if (fki_ezmaxpartnerproductstage_id_copy) *fki_ezmaxpartnerproductstage_id_copy = *fki_ezmaxpartnerproductstage_id;
    }
    ezmaxpartnerproductstagewebhook_response_compound_t *result = ezmaxpartnerproductstagewebhook_response_compound_create_internal (
        pki_ezmaxpartnerproductstagewebhook_id_copy,
        fki_ezmaxpartnerproductstage_id_copy,
        s_ezmaxpartnerproductstage_code,
        e_ezmaxpartnerproductstagewebhook_module,
        e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent,
        e_ezmaxpartnerproductstagewebhook_ezsignevent,
        e_ezmaxpartnerproductstagewebhook_managementevent,
        e_ezmaxpartnerproductstagewebhook_realestateevent,
        s_ezmaxpartnerproductstagewebhook_description,
        s_ezmaxpartnerproductstagewebhook_url,
        s_ezmaxpartnerproductstagewebhook_emailfailed
        );
    if (!result) {
        free(pki_ezmaxpartnerproductstagewebhook_id_copy);
        free(fki_ezmaxpartnerproductstage_id_copy);
    }
    return result;
}

void ezmaxpartnerproductstagewebhook_response_compound_free(ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound) {
    if(NULL == ezmaxpartnerproductstagewebhook_response_compound){
        return ;
    }
    if(ezmaxpartnerproductstagewebhook_response_compound->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstagewebhook_response_compound_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id) {
        free(ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id);
        ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id = NULL;
    }
    if (ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id) {
        free(ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id);
        ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id = NULL;
    }
    if (ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code) {
        free(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code);
        ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code = NULL;
    }
    if (ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description) {
        free(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description);
        ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description = NULL;
    }
    if (ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url) {
        free(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url);
        ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url = NULL;
    }
    if (ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed) {
        free(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed);
        ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed = NULL;
    }
    free(ezmaxpartnerproductstagewebhook_response_compound);
}

cJSON *ezmaxpartnerproductstagewebhook_response_compound_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id
    if(ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id) {
    if(cJSON_AddNumberToObject(item, "pkiEzmaxpartnerproductstagewebhookID", *ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id
    if (!ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzmaxpartnerproductstageID", *ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code
    if(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code) {
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductstageCode", ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code) == NULL) {
    goto fail; //String
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_module
    if (ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__NULL == ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_module) {
        goto fail;
    }
    cJSON *e_ezmaxpartnerproductstagewebhook_module_local_JSON = field_e_ezmaxpartnerproductstagewebhook_module_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_module);
    if(e_ezmaxpartnerproductstagewebhook_module_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstagewebhookModule", e_ezmaxpartnerproductstagewebhook_module_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent
    if(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent != ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__NULL) {
    cJSON *e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_JSON = field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent);
    if(e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstagewebhookEzmaxpartnerevent", e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezsignevent
    if(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezsignevent != ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__NULL) {
    cJSON *e_ezmaxpartnerproductstagewebhook_ezsignevent_local_JSON = field_e_ezmaxpartnerproductstagewebhook_ezsignevent_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezsignevent);
    if(e_ezmaxpartnerproductstagewebhook_ezsignevent_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstagewebhookEzsignevent", e_ezmaxpartnerproductstagewebhook_ezsignevent_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_managementevent
    if(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_managementevent != ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__NULL) {
    cJSON *e_ezmaxpartnerproductstagewebhook_managementevent_local_JSON = field_e_ezmaxpartnerproductstagewebhook_managementevent_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_managementevent);
    if(e_ezmaxpartnerproductstagewebhook_managementevent_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstagewebhookManagementevent", e_ezmaxpartnerproductstagewebhook_managementevent_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_realestateevent
    if(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_realestateevent != ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__NULL) {
    cJSON *e_ezmaxpartnerproductstagewebhook_realestateevent_local_JSON = field_e_ezmaxpartnerproductstagewebhook_realestateevent_convertToJSON(ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_realestateevent);
    if(e_ezmaxpartnerproductstagewebhook_realestateevent_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstagewebhookRealestateevent", e_ezmaxpartnerproductstagewebhook_realestateevent_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description
    if(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description) {
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductstagewebhookDescription", ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description) == NULL) {
    goto fail; //String
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url
    if(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url) {
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductstagewebhookUrl", ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url) == NULL) {
    goto fail; //String
    }
    }


    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed
    if(ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed) {
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductstagewebhookEmailfailed", ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed) == NULL) {
    goto fail; //String
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_parseFromJSON(cJSON *ezmaxpartnerproductstagewebhook_response_compoundJSON){

    ezmaxpartnerproductstagewebhook_response_compound_t *ezmaxpartnerproductstagewebhook_response_compound_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id
    int *pki_ezmaxpartnerproductstagewebhook_id_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id
    int *fki_ezmaxpartnerproductstage_id_local_var = NULL;

    char *s_ezmaxpartnerproductstage_code_local_str = NULL;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_module
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e e_ezmaxpartnerproductstagewebhook_module_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezsignevent
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezsignevent__e e_ezmaxpartnerproductstagewebhook_ezsignevent_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_managementevent
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_managementevent__e e_ezmaxpartnerproductstagewebhook_managementevent_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_realestateevent
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_realestateevent__e e_ezmaxpartnerproductstagewebhook_realestateevent_local_nonprim = 0;

    char *s_ezmaxpartnerproductstagewebhook_description_local_str = NULL;

    char *s_ezmaxpartnerproductstagewebhook_url_local_str = NULL;

    char *s_ezmaxpartnerproductstagewebhook_emailfailed_local_str = NULL;

    // ezmaxpartnerproductstagewebhook_response_compound->pki_ezmaxpartnerproductstagewebhook_id
    cJSON *pki_ezmaxpartnerproductstagewebhook_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "pkiEzmaxpartnerproductstagewebhookID");
    if (cJSON_IsNull(pki_ezmaxpartnerproductstagewebhook_id)) {
        pki_ezmaxpartnerproductstagewebhook_id = NULL;
    }
    if (pki_ezmaxpartnerproductstagewebhook_id) { 
    if(!cJSON_IsNumber(pki_ezmaxpartnerproductstagewebhook_id))
    {
    goto end; //Numeric
    }
    pki_ezmaxpartnerproductstagewebhook_id_local_var = malloc(sizeof(int));
    if(!pki_ezmaxpartnerproductstagewebhook_id_local_var)
    {
        goto end;
    }
    *pki_ezmaxpartnerproductstagewebhook_id_local_var = pki_ezmaxpartnerproductstagewebhook_id->valuedouble;
    }

    // ezmaxpartnerproductstagewebhook_response_compound->fki_ezmaxpartnerproductstage_id
    cJSON *fki_ezmaxpartnerproductstage_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "fkiEzmaxpartnerproductstageID");
    if (cJSON_IsNull(fki_ezmaxpartnerproductstage_id)) {
        fki_ezmaxpartnerproductstage_id = NULL;
    }
    if (!fki_ezmaxpartnerproductstage_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_ezmaxpartnerproductstage_id))
    {
    goto end; //Numeric
    }
    fki_ezmaxpartnerproductstage_id_local_var = malloc(sizeof(int));
    if(!fki_ezmaxpartnerproductstage_id_local_var)
    {
        goto end;
    }
    *fki_ezmaxpartnerproductstage_id_local_var = fki_ezmaxpartnerproductstage_id->valuedouble;

    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstage_code
    cJSON *s_ezmaxpartnerproductstage_code = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "sEzmaxpartnerproductstageCode");
    if (cJSON_IsNull(s_ezmaxpartnerproductstage_code)) {
        s_ezmaxpartnerproductstage_code = NULL;
    }
    if (s_ezmaxpartnerproductstage_code) { 
    if(!cJSON_IsString(s_ezmaxpartnerproductstage_code) && !cJSON_IsNull(s_ezmaxpartnerproductstage_code))
    {
    goto end; //String
    }
    }

    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_module
    cJSON *e_ezmaxpartnerproductstagewebhook_module = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "eEzmaxpartnerproductstagewebhookModule");
    if (cJSON_IsNull(e_ezmaxpartnerproductstagewebhook_module)) {
        e_ezmaxpartnerproductstagewebhook_module = NULL;
    }
    if (!e_ezmaxpartnerproductstagewebhook_module) {
        goto end;
    }

    
    e_ezmaxpartnerproductstagewebhook_module_local_nonprim = field_e_ezmaxpartnerproductstagewebhook_module_parseFromJSON(e_ezmaxpartnerproductstagewebhook_module); //custom

    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent
    cJSON *e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "eEzmaxpartnerproductstagewebhookEzmaxpartnerevent");
    if (cJSON_IsNull(e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent)) {
        e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent = NULL;
    }
    if (e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent) { 
    e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_nonprim = field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_parseFromJSON(e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent); //custom
    }

    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_ezsignevent
    cJSON *e_ezmaxpartnerproductstagewebhook_ezsignevent = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "eEzmaxpartnerproductstagewebhookEzsignevent");
    if (cJSON_IsNull(e_ezmaxpartnerproductstagewebhook_ezsignevent)) {
        e_ezmaxpartnerproductstagewebhook_ezsignevent = NULL;
    }
    if (e_ezmaxpartnerproductstagewebhook_ezsignevent) { 
    e_ezmaxpartnerproductstagewebhook_ezsignevent_local_nonprim = field_e_ezmaxpartnerproductstagewebhook_ezsignevent_parseFromJSON(e_ezmaxpartnerproductstagewebhook_ezsignevent); //custom
    }

    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_managementevent
    cJSON *e_ezmaxpartnerproductstagewebhook_managementevent = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "eEzmaxpartnerproductstagewebhookManagementevent");
    if (cJSON_IsNull(e_ezmaxpartnerproductstagewebhook_managementevent)) {
        e_ezmaxpartnerproductstagewebhook_managementevent = NULL;
    }
    if (e_ezmaxpartnerproductstagewebhook_managementevent) { 
    e_ezmaxpartnerproductstagewebhook_managementevent_local_nonprim = field_e_ezmaxpartnerproductstagewebhook_managementevent_parseFromJSON(e_ezmaxpartnerproductstagewebhook_managementevent); //custom
    }

    // ezmaxpartnerproductstagewebhook_response_compound->e_ezmaxpartnerproductstagewebhook_realestateevent
    cJSON *e_ezmaxpartnerproductstagewebhook_realestateevent = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "eEzmaxpartnerproductstagewebhookRealestateevent");
    if (cJSON_IsNull(e_ezmaxpartnerproductstagewebhook_realestateevent)) {
        e_ezmaxpartnerproductstagewebhook_realestateevent = NULL;
    }
    if (e_ezmaxpartnerproductstagewebhook_realestateevent) { 
    e_ezmaxpartnerproductstagewebhook_realestateevent_local_nonprim = field_e_ezmaxpartnerproductstagewebhook_realestateevent_parseFromJSON(e_ezmaxpartnerproductstagewebhook_realestateevent); //custom
    }

    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_description
    cJSON *s_ezmaxpartnerproductstagewebhook_description = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "sEzmaxpartnerproductstagewebhookDescription");
    if (cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_description)) {
        s_ezmaxpartnerproductstagewebhook_description = NULL;
    }
    if (s_ezmaxpartnerproductstagewebhook_description) { 
    if(!cJSON_IsString(s_ezmaxpartnerproductstagewebhook_description) && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_description))
    {
    goto end; //String
    }
    }

    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_url
    cJSON *s_ezmaxpartnerproductstagewebhook_url = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "sEzmaxpartnerproductstagewebhookUrl");
    if (cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_url)) {
        s_ezmaxpartnerproductstagewebhook_url = NULL;
    }
    if (s_ezmaxpartnerproductstagewebhook_url) { 
    if(!cJSON_IsString(s_ezmaxpartnerproductstagewebhook_url) && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_url))
    {
    goto end; //String
    }
    }

    // ezmaxpartnerproductstagewebhook_response_compound->s_ezmaxpartnerproductstagewebhook_emailfailed
    cJSON *s_ezmaxpartnerproductstagewebhook_emailfailed = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagewebhook_response_compoundJSON, "sEzmaxpartnerproductstagewebhookEmailfailed");
    if (cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_emailfailed)) {
        s_ezmaxpartnerproductstagewebhook_emailfailed = NULL;
    }
    if (s_ezmaxpartnerproductstagewebhook_emailfailed) { 
    if(!cJSON_IsString(s_ezmaxpartnerproductstagewebhook_emailfailed) && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_emailfailed))
    {
    goto end; //String
    }
    }


    if (s_ezmaxpartnerproductstage_code && !cJSON_IsNull(s_ezmaxpartnerproductstage_code)) s_ezmaxpartnerproductstage_code_local_str = strdup(s_ezmaxpartnerproductstage_code->valuestring);
    if (s_ezmaxpartnerproductstagewebhook_description && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_description)) s_ezmaxpartnerproductstagewebhook_description_local_str = strdup(s_ezmaxpartnerproductstagewebhook_description->valuestring);
    if (s_ezmaxpartnerproductstagewebhook_url && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_url)) s_ezmaxpartnerproductstagewebhook_url_local_str = strdup(s_ezmaxpartnerproductstagewebhook_url->valuestring);
    if (s_ezmaxpartnerproductstagewebhook_emailfailed && !cJSON_IsNull(s_ezmaxpartnerproductstagewebhook_emailfailed)) s_ezmaxpartnerproductstagewebhook_emailfailed_local_str = strdup(s_ezmaxpartnerproductstagewebhook_emailfailed->valuestring);

    ezmaxpartnerproductstagewebhook_response_compound_local_var = ezmaxpartnerproductstagewebhook_response_compound_create_internal (
        pki_ezmaxpartnerproductstagewebhook_id_local_var,
        fki_ezmaxpartnerproductstage_id_local_var,
        s_ezmaxpartnerproductstage_code_local_str,
        e_ezmaxpartnerproductstagewebhook_module_local_nonprim,
        e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent ? e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_nonprim : 0,
        e_ezmaxpartnerproductstagewebhook_ezsignevent ? e_ezmaxpartnerproductstagewebhook_ezsignevent_local_nonprim : 0,
        e_ezmaxpartnerproductstagewebhook_managementevent ? e_ezmaxpartnerproductstagewebhook_managementevent_local_nonprim : 0,
        e_ezmaxpartnerproductstagewebhook_realestateevent ? e_ezmaxpartnerproductstagewebhook_realestateevent_local_nonprim : 0,
        s_ezmaxpartnerproductstagewebhook_description_local_str,
        s_ezmaxpartnerproductstagewebhook_url_local_str,
        s_ezmaxpartnerproductstagewebhook_emailfailed_local_str
        );

    if (!ezmaxpartnerproductstagewebhook_response_compound_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstagewebhook_response_compound_local_var;
end:
    if (pki_ezmaxpartnerproductstagewebhook_id_local_var) {
        free(pki_ezmaxpartnerproductstagewebhook_id_local_var);
        pki_ezmaxpartnerproductstagewebhook_id_local_var = NULL;
    }
    if (fki_ezmaxpartnerproductstage_id_local_var) {
        free(fki_ezmaxpartnerproductstage_id_local_var);
        fki_ezmaxpartnerproductstage_id_local_var = NULL;
    }
    if (s_ezmaxpartnerproductstage_code_local_str) {
        free(s_ezmaxpartnerproductstage_code_local_str);
        s_ezmaxpartnerproductstage_code_local_str = NULL;
    }
    if (e_ezmaxpartnerproductstagewebhook_module_local_nonprim) {
        e_ezmaxpartnerproductstagewebhook_module_local_nonprim = 0;
    }
    if (e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_nonprim) {
        e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_local_nonprim = 0;
    }
    if (e_ezmaxpartnerproductstagewebhook_ezsignevent_local_nonprim) {
        e_ezmaxpartnerproductstagewebhook_ezsignevent_local_nonprim = 0;
    }
    if (e_ezmaxpartnerproductstagewebhook_managementevent_local_nonprim) {
        e_ezmaxpartnerproductstagewebhook_managementevent_local_nonprim = 0;
    }
    if (e_ezmaxpartnerproductstagewebhook_realestateevent_local_nonprim) {
        e_ezmaxpartnerproductstagewebhook_realestateevent_local_nonprim = 0;
    }
    if (s_ezmaxpartnerproductstagewebhook_description_local_str) {
        free(s_ezmaxpartnerproductstagewebhook_description_local_str);
        s_ezmaxpartnerproductstagewebhook_description_local_str = NULL;
    }
    if (s_ezmaxpartnerproductstagewebhook_url_local_str) {
        free(s_ezmaxpartnerproductstagewebhook_url_local_str);
        s_ezmaxpartnerproductstagewebhook_url_local_str = NULL;
    }
    if (s_ezmaxpartnerproductstagewebhook_emailfailed_local_str) {
        free(s_ezmaxpartnerproductstagewebhook_emailfailed_local_str);
        s_ezmaxpartnerproductstagewebhook_emailfailed_local_str = NULL;
    }
    return NULL;

}
