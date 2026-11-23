#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_list_element.h"



static ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_create_internal(
    int *pki_ezmaxpartnerproductstage_id,
    char *efks_ezmaxcustomer_code,
    int *fki_ezmaxpartnerproduct_id,
    char *s_ezmaxpartnerproduct_name_x,
    char *s_ezmaxpartnerproduct_shortdescription_x,
    char *s_ezmaxpartnerproduct_logourl_x,
    int *fki_ezmaxpartner_id,
    char *s_ezmaxpartner_name_x,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed
    ) {
    ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_local_var = malloc(sizeof(ezmaxpartnerproductstage_list_element_t));
    if (!ezmaxpartnerproductstage_list_element_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_list_element_local_var, 0, sizeof(ezmaxpartnerproductstage_list_element_t));
    ezmaxpartnerproductstage_list_element_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_list_element_local_var->pki_ezmaxpartnerproductstage_id = pki_ezmaxpartnerproductstage_id;
    ezmaxpartnerproductstage_list_element_local_var->efks_ezmaxcustomer_code = efks_ezmaxcustomer_code;
    ezmaxpartnerproductstage_list_element_local_var->fki_ezmaxpartnerproduct_id = fki_ezmaxpartnerproduct_id;
    ezmaxpartnerproductstage_list_element_local_var->s_ezmaxpartnerproduct_name_x = s_ezmaxpartnerproduct_name_x;
    ezmaxpartnerproductstage_list_element_local_var->s_ezmaxpartnerproduct_shortdescription_x = s_ezmaxpartnerproduct_shortdescription_x;
    ezmaxpartnerproductstage_list_element_local_var->s_ezmaxpartnerproduct_logourl_x = s_ezmaxpartnerproduct_logourl_x;
    ezmaxpartnerproductstage_list_element_local_var->fki_ezmaxpartner_id = fki_ezmaxpartner_id;
    ezmaxpartnerproductstage_list_element_local_var->s_ezmaxpartner_name_x = s_ezmaxpartner_name_x;
    ezmaxpartnerproductstage_list_element_local_var->e_ezmaxpartnerproductstage_code = e_ezmaxpartnerproductstage_code;
    ezmaxpartnerproductstage_list_element_local_var->e_ezmaxpartnerproductstage_installationtype = e_ezmaxpartnerproductstage_installationtype;
    ezmaxpartnerproductstage_list_element_local_var->b_ezmaxpartnerproductstage_published = b_ezmaxpartnerproductstage_published;
    ezmaxpartnerproductstage_list_element_local_var->b_ezmaxpartnerproductstage_installed = b_ezmaxpartnerproductstage_installed;
    return ezmaxpartnerproductstage_list_element_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_create(
    int *pki_ezmaxpartnerproductstage_id,
    char *efks_ezmaxcustomer_code,
    int *fki_ezmaxpartnerproduct_id,
    char *s_ezmaxpartnerproduct_name_x,
    char *s_ezmaxpartnerproduct_shortdescription_x,
    char *s_ezmaxpartnerproduct_logourl_x,
    int *fki_ezmaxpartner_id,
    char *s_ezmaxpartner_name_x,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code,
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype,
    int *b_ezmaxpartnerproductstage_published,
    int *b_ezmaxpartnerproductstage_installed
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
    int *fki_ezmaxpartner_id_copy = NULL;
    if (fki_ezmaxpartner_id) {
        fki_ezmaxpartner_id_copy = malloc(sizeof(int));
        if (fki_ezmaxpartner_id_copy) *fki_ezmaxpartner_id_copy = *fki_ezmaxpartner_id;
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
    ezmaxpartnerproductstage_list_element_t *result = ezmaxpartnerproductstage_list_element_create_internal (
        pki_ezmaxpartnerproductstage_id_copy,
        efks_ezmaxcustomer_code,
        fki_ezmaxpartnerproduct_id_copy,
        s_ezmaxpartnerproduct_name_x,
        s_ezmaxpartnerproduct_shortdescription_x,
        s_ezmaxpartnerproduct_logourl_x,
        fki_ezmaxpartner_id_copy,
        s_ezmaxpartner_name_x,
        e_ezmaxpartnerproductstage_code,
        e_ezmaxpartnerproductstage_installationtype,
        b_ezmaxpartnerproductstage_published_copy,
        b_ezmaxpartnerproductstage_installed_copy
        );
    if (!result) {
        free(pki_ezmaxpartnerproductstage_id_copy);
        free(fki_ezmaxpartnerproduct_id_copy);
        free(fki_ezmaxpartner_id_copy);
        free(b_ezmaxpartnerproductstage_published_copy);
        free(b_ezmaxpartnerproductstage_installed_copy);
    }
    return result;
}

void ezmaxpartnerproductstage_list_element_free(ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element) {
    if(NULL == ezmaxpartnerproductstage_list_element){
        return ;
    }
    if(ezmaxpartnerproductstage_list_element->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_list_element_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id) {
        free(ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id);
        ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code) {
        free(ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code);
        ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id) {
        free(ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id);
        ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x) {
        free(ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x);
        ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x) {
        free(ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x);
        ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x) {
        free(ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x);
        ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id) {
        free(ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id);
        ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x) {
        free(ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x);
        ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published) {
        free(ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published);
        ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published = NULL;
    }
    if (ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed) {
        free(ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed);
        ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed = NULL;
    }
    free(ezmaxpartnerproductstage_list_element);
}

cJSON *ezmaxpartnerproductstage_list_element_convertToJSON(ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id
    if (!ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiEzmaxpartnerproductstageID", *ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code
    if (!ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "efksEzmaxcustomerCode", ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code) == NULL) {
    goto fail; //String
    }


    // ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id
    if (!ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzmaxpartnerproductID", *ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x
    if (!ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductNameX", ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x) == NULL) {
    goto fail; //String
    }


    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x
    if (!ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductShortdescriptionX", ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x) == NULL) {
    goto fail; //String
    }


    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x
    if (!ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerproductLogourlX", ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x) == NULL) {
    goto fail; //String
    }


    // ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id
    if (!ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzmaxpartnerID", *ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x
    if (!ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "sEzmaxpartnerNameX", ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x) == NULL) {
    goto fail; //String
    }


    // ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_code
    if (ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__NULL == ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_code) {
        goto fail;
    }
    cJSON *e_ezmaxpartnerproductstage_code_local_JSON = field_e_ezmaxpartnerproductstage_code_convertToJSON(ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_code);
    if(e_ezmaxpartnerproductstage_code_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstageCode", e_ezmaxpartnerproductstage_code_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_installationtype
    if (ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__NULL == ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_installationtype) {
        goto fail;
    }
    cJSON *e_ezmaxpartnerproductstage_installationtype_local_JSON = field_e_ezmaxpartnerproductstage_installationtype_convertToJSON(ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_installationtype);
    if(e_ezmaxpartnerproductstage_installationtype_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eEzmaxpartnerproductstageInstallationtype", e_ezmaxpartnerproductstage_installationtype_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published
    if (!ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bEzmaxpartnerproductstagePublished", *ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published) == NULL) {
    goto fail; //Bool
    }


    // ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed
    if (!ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bEzmaxpartnerproductstageInstalled", *ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed) == NULL) {
    goto fail; //Bool
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_parseFromJSON(cJSON *ezmaxpartnerproductstage_list_elementJSON){

    ezmaxpartnerproductstage_list_element_t *ezmaxpartnerproductstage_list_element_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id
    int *pki_ezmaxpartnerproductstage_id_local_var = NULL;

    char *efks_ezmaxcustomer_code_local_str = NULL;

    // define the local variable for ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id
    int *fki_ezmaxpartnerproduct_id_local_var = NULL;

    char *s_ezmaxpartnerproduct_name_x_local_str = NULL;

    char *s_ezmaxpartnerproduct_shortdescription_x_local_str = NULL;

    char *s_ezmaxpartnerproduct_logourl_x_local_str = NULL;

    // define the local variable for ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id
    int *fki_ezmaxpartner_id_local_var = NULL;

    char *s_ezmaxpartner_name_x_local_str = NULL;

    // define the local variable for ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_code
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e e_ezmaxpartnerproductstage_code_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_installationtype
    ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e e_ezmaxpartnerproductstage_installationtype_local_nonprim = 0;

    // define the local variable for ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published
    int *b_ezmaxpartnerproductstage_published_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed
    int *b_ezmaxpartnerproductstage_installed_local_var = NULL;

    // ezmaxpartnerproductstage_list_element->pki_ezmaxpartnerproductstage_id
    cJSON *pki_ezmaxpartnerproductstage_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "pkiEzmaxpartnerproductstageID");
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

    // ezmaxpartnerproductstage_list_element->efks_ezmaxcustomer_code
    cJSON *efks_ezmaxcustomer_code = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "efksEzmaxcustomerCode");
    if (cJSON_IsNull(efks_ezmaxcustomer_code)) {
        efks_ezmaxcustomer_code = NULL;
    }
    if (!efks_ezmaxcustomer_code) {
        goto end;
    }

    
    if(!cJSON_IsString(efks_ezmaxcustomer_code))
    {
    goto end; //String
    }

    // ezmaxpartnerproductstage_list_element->fki_ezmaxpartnerproduct_id
    cJSON *fki_ezmaxpartnerproduct_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "fkiEzmaxpartnerproductID");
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

    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_name_x
    cJSON *s_ezmaxpartnerproduct_name_x = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "sEzmaxpartnerproductNameX");
    if (cJSON_IsNull(s_ezmaxpartnerproduct_name_x)) {
        s_ezmaxpartnerproduct_name_x = NULL;
    }
    if (!s_ezmaxpartnerproduct_name_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_ezmaxpartnerproduct_name_x))
    {
    goto end; //String
    }

    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_shortdescription_x
    cJSON *s_ezmaxpartnerproduct_shortdescription_x = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "sEzmaxpartnerproductShortdescriptionX");
    if (cJSON_IsNull(s_ezmaxpartnerproduct_shortdescription_x)) {
        s_ezmaxpartnerproduct_shortdescription_x = NULL;
    }
    if (!s_ezmaxpartnerproduct_shortdescription_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_ezmaxpartnerproduct_shortdescription_x))
    {
    goto end; //String
    }

    // ezmaxpartnerproductstage_list_element->s_ezmaxpartnerproduct_logourl_x
    cJSON *s_ezmaxpartnerproduct_logourl_x = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "sEzmaxpartnerproductLogourlX");
    if (cJSON_IsNull(s_ezmaxpartnerproduct_logourl_x)) {
        s_ezmaxpartnerproduct_logourl_x = NULL;
    }
    if (!s_ezmaxpartnerproduct_logourl_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_ezmaxpartnerproduct_logourl_x))
    {
    goto end; //String
    }

    // ezmaxpartnerproductstage_list_element->fki_ezmaxpartner_id
    cJSON *fki_ezmaxpartner_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "fkiEzmaxpartnerID");
    if (cJSON_IsNull(fki_ezmaxpartner_id)) {
        fki_ezmaxpartner_id = NULL;
    }
    if (!fki_ezmaxpartner_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(fki_ezmaxpartner_id))
    {
    goto end; //Numeric
    }
    fki_ezmaxpartner_id_local_var = malloc(sizeof(int));
    if(!fki_ezmaxpartner_id_local_var)
    {
        goto end;
    }
    *fki_ezmaxpartner_id_local_var = fki_ezmaxpartner_id->valuedouble;

    // ezmaxpartnerproductstage_list_element->s_ezmaxpartner_name_x
    cJSON *s_ezmaxpartner_name_x = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "sEzmaxpartnerNameX");
    if (cJSON_IsNull(s_ezmaxpartner_name_x)) {
        s_ezmaxpartner_name_x = NULL;
    }
    if (!s_ezmaxpartner_name_x) {
        goto end;
    }

    
    if(!cJSON_IsString(s_ezmaxpartner_name_x))
    {
    goto end; //String
    }

    // ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_code
    cJSON *e_ezmaxpartnerproductstage_code = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "eEzmaxpartnerproductstageCode");
    if (cJSON_IsNull(e_ezmaxpartnerproductstage_code)) {
        e_ezmaxpartnerproductstage_code = NULL;
    }
    if (!e_ezmaxpartnerproductstage_code) {
        goto end;
    }

    
    e_ezmaxpartnerproductstage_code_local_nonprim = field_e_ezmaxpartnerproductstage_code_parseFromJSON(e_ezmaxpartnerproductstage_code); //custom

    // ezmaxpartnerproductstage_list_element->e_ezmaxpartnerproductstage_installationtype
    cJSON *e_ezmaxpartnerproductstage_installationtype = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "eEzmaxpartnerproductstageInstallationtype");
    if (cJSON_IsNull(e_ezmaxpartnerproductstage_installationtype)) {
        e_ezmaxpartnerproductstage_installationtype = NULL;
    }
    if (!e_ezmaxpartnerproductstage_installationtype) {
        goto end;
    }

    
    e_ezmaxpartnerproductstage_installationtype_local_nonprim = field_e_ezmaxpartnerproductstage_installationtype_parseFromJSON(e_ezmaxpartnerproductstage_installationtype); //custom

    // ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_published
    cJSON *b_ezmaxpartnerproductstage_published = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "bEzmaxpartnerproductstagePublished");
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

    // ezmaxpartnerproductstage_list_element->b_ezmaxpartnerproductstage_installed
    cJSON *b_ezmaxpartnerproductstage_installed = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_list_elementJSON, "bEzmaxpartnerproductstageInstalled");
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


    if (efks_ezmaxcustomer_code && !cJSON_IsNull(efks_ezmaxcustomer_code)) efks_ezmaxcustomer_code_local_str = strdup(efks_ezmaxcustomer_code->valuestring);
    if (s_ezmaxpartnerproduct_name_x && !cJSON_IsNull(s_ezmaxpartnerproduct_name_x)) s_ezmaxpartnerproduct_name_x_local_str = strdup(s_ezmaxpartnerproduct_name_x->valuestring);
    if (s_ezmaxpartnerproduct_shortdescription_x && !cJSON_IsNull(s_ezmaxpartnerproduct_shortdescription_x)) s_ezmaxpartnerproduct_shortdescription_x_local_str = strdup(s_ezmaxpartnerproduct_shortdescription_x->valuestring);
    if (s_ezmaxpartnerproduct_logourl_x && !cJSON_IsNull(s_ezmaxpartnerproduct_logourl_x)) s_ezmaxpartnerproduct_logourl_x_local_str = strdup(s_ezmaxpartnerproduct_logourl_x->valuestring);
    if (s_ezmaxpartner_name_x && !cJSON_IsNull(s_ezmaxpartner_name_x)) s_ezmaxpartner_name_x_local_str = strdup(s_ezmaxpartner_name_x->valuestring);

    ezmaxpartnerproductstage_list_element_local_var = ezmaxpartnerproductstage_list_element_create_internal (
        pki_ezmaxpartnerproductstage_id_local_var,
        efks_ezmaxcustomer_code_local_str,
        fki_ezmaxpartnerproduct_id_local_var,
        s_ezmaxpartnerproduct_name_x_local_str,
        s_ezmaxpartnerproduct_shortdescription_x_local_str,
        s_ezmaxpartnerproduct_logourl_x_local_str,
        fki_ezmaxpartner_id_local_var,
        s_ezmaxpartner_name_x_local_str,
        e_ezmaxpartnerproductstage_code_local_nonprim,
        e_ezmaxpartnerproductstage_installationtype_local_nonprim,
        b_ezmaxpartnerproductstage_published_local_var,
        b_ezmaxpartnerproductstage_installed_local_var
        );

    if (!ezmaxpartnerproductstage_list_element_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_list_element_local_var;
end:
    if (pki_ezmaxpartnerproductstage_id_local_var) {
        free(pki_ezmaxpartnerproductstage_id_local_var);
        pki_ezmaxpartnerproductstage_id_local_var = NULL;
    }
    if (efks_ezmaxcustomer_code_local_str) {
        free(efks_ezmaxcustomer_code_local_str);
        efks_ezmaxcustomer_code_local_str = NULL;
    }
    if (fki_ezmaxpartnerproduct_id_local_var) {
        free(fki_ezmaxpartnerproduct_id_local_var);
        fki_ezmaxpartnerproduct_id_local_var = NULL;
    }
    if (s_ezmaxpartnerproduct_name_x_local_str) {
        free(s_ezmaxpartnerproduct_name_x_local_str);
        s_ezmaxpartnerproduct_name_x_local_str = NULL;
    }
    if (s_ezmaxpartnerproduct_shortdescription_x_local_str) {
        free(s_ezmaxpartnerproduct_shortdescription_x_local_str);
        s_ezmaxpartnerproduct_shortdescription_x_local_str = NULL;
    }
    if (s_ezmaxpartnerproduct_logourl_x_local_str) {
        free(s_ezmaxpartnerproduct_logourl_x_local_str);
        s_ezmaxpartnerproduct_logourl_x_local_str = NULL;
    }
    if (fki_ezmaxpartner_id_local_var) {
        free(fki_ezmaxpartner_id_local_var);
        fki_ezmaxpartner_id_local_var = NULL;
    }
    if (s_ezmaxpartner_name_x_local_str) {
        free(s_ezmaxpartner_name_x_local_str);
        s_ezmaxpartner_name_x_local_str = NULL;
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
    return NULL;

}
