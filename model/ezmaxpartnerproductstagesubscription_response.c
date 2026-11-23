#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstagesubscription_response.h"



static ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_create_internal(
    int *pki_ezmaxpartnerproductstagesubscription_id,
    int *fki_ezmaxpartnerproductstage_id,
    int *b_ezmaxpartnerproductstagesubscription_isinstalled,
    common_audit_t *obj_audit
    ) {
    ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_local_var = malloc(sizeof(ezmaxpartnerproductstagesubscription_response_t));
    if (!ezmaxpartnerproductstagesubscription_response_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstagesubscription_response_local_var, 0, sizeof(ezmaxpartnerproductstagesubscription_response_t));
    ezmaxpartnerproductstagesubscription_response_local_var->_library_owned = 1;
    ezmaxpartnerproductstagesubscription_response_local_var->pki_ezmaxpartnerproductstagesubscription_id = pki_ezmaxpartnerproductstagesubscription_id;
    ezmaxpartnerproductstagesubscription_response_local_var->fki_ezmaxpartnerproductstage_id = fki_ezmaxpartnerproductstage_id;
    ezmaxpartnerproductstagesubscription_response_local_var->b_ezmaxpartnerproductstagesubscription_isinstalled = b_ezmaxpartnerproductstagesubscription_isinstalled;
    ezmaxpartnerproductstagesubscription_response_local_var->obj_audit = obj_audit;
    return ezmaxpartnerproductstagesubscription_response_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_create(
    int *pki_ezmaxpartnerproductstagesubscription_id,
    int *fki_ezmaxpartnerproductstage_id,
    int *b_ezmaxpartnerproductstagesubscription_isinstalled,
    common_audit_t *obj_audit
    ) {
    int *pki_ezmaxpartnerproductstagesubscription_id_copy = NULL;
    if (pki_ezmaxpartnerproductstagesubscription_id) {
        pki_ezmaxpartnerproductstagesubscription_id_copy = malloc(sizeof(int));
        if (pki_ezmaxpartnerproductstagesubscription_id_copy) *pki_ezmaxpartnerproductstagesubscription_id_copy = *pki_ezmaxpartnerproductstagesubscription_id;
    }
    int *fki_ezmaxpartnerproductstage_id_copy = NULL;
    if (fki_ezmaxpartnerproductstage_id) {
        fki_ezmaxpartnerproductstage_id_copy = malloc(sizeof(int));
        if (fki_ezmaxpartnerproductstage_id_copy) *fki_ezmaxpartnerproductstage_id_copy = *fki_ezmaxpartnerproductstage_id;
    }
    int *b_ezmaxpartnerproductstagesubscription_isinstalled_copy = NULL;
    if (b_ezmaxpartnerproductstagesubscription_isinstalled) {
        b_ezmaxpartnerproductstagesubscription_isinstalled_copy = malloc(sizeof(int));
        if (b_ezmaxpartnerproductstagesubscription_isinstalled_copy) *b_ezmaxpartnerproductstagesubscription_isinstalled_copy = *b_ezmaxpartnerproductstagesubscription_isinstalled;
    }
    ezmaxpartnerproductstagesubscription_response_t *result = ezmaxpartnerproductstagesubscription_response_create_internal (
        pki_ezmaxpartnerproductstagesubscription_id_copy,
        fki_ezmaxpartnerproductstage_id_copy,
        b_ezmaxpartnerproductstagesubscription_isinstalled_copy,
        obj_audit
        );
    if (!result) {
        free(pki_ezmaxpartnerproductstagesubscription_id_copy);
        free(fki_ezmaxpartnerproductstage_id_copy);
        free(b_ezmaxpartnerproductstagesubscription_isinstalled_copy);
    }
    return result;
}

void ezmaxpartnerproductstagesubscription_response_free(ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response) {
    if(NULL == ezmaxpartnerproductstagesubscription_response){
        return ;
    }
    if(ezmaxpartnerproductstagesubscription_response->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstagesubscription_response_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id) {
        free(ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id);
        ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id = NULL;
    }
    if (ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id) {
        free(ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id);
        ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id = NULL;
    }
    if (ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled) {
        free(ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled);
        ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled = NULL;
    }
    if (ezmaxpartnerproductstagesubscription_response->obj_audit) {
        common_audit_free(ezmaxpartnerproductstagesubscription_response->obj_audit);
        ezmaxpartnerproductstagesubscription_response->obj_audit = NULL;
    }
    free(ezmaxpartnerproductstagesubscription_response);
}

cJSON *ezmaxpartnerproductstagesubscription_response_convertToJSON(ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id
    if (!ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "pkiEzmaxpartnerproductstagesubscriptionID", *ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id
    if (!ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id) {
        goto fail;
    }
    if(cJSON_AddNumberToObject(item, "fkiEzmaxpartnerproductstageID", *ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id) == NULL) {
    goto fail; //Numeric
    }


    // ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled
    if (!ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled) {
        goto fail;
    }
    if(cJSON_AddBoolToObject(item, "bEzmaxpartnerproductstagesubscriptionIsinstalled", *ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled) == NULL) {
    goto fail; //Bool
    }


    // ezmaxpartnerproductstagesubscription_response->obj_audit
    if (!ezmaxpartnerproductstagesubscription_response->obj_audit) {
        goto fail;
    }
    cJSON *obj_audit_local_JSON = common_audit_convertToJSON(ezmaxpartnerproductstagesubscription_response->obj_audit);
    if(obj_audit_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objAudit", obj_audit_local_JSON);
    if(item->child == NULL) {
    goto fail;
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_parseFromJSON(cJSON *ezmaxpartnerproductstagesubscription_responseJSON){

    ezmaxpartnerproductstagesubscription_response_t *ezmaxpartnerproductstagesubscription_response_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id
    int *pki_ezmaxpartnerproductstagesubscription_id_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id
    int *fki_ezmaxpartnerproductstage_id_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled
    int *b_ezmaxpartnerproductstagesubscription_isinstalled_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstagesubscription_response->obj_audit
    common_audit_t *obj_audit_local_nonprim = NULL;

    // ezmaxpartnerproductstagesubscription_response->pki_ezmaxpartnerproductstagesubscription_id
    cJSON *pki_ezmaxpartnerproductstagesubscription_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagesubscription_responseJSON, "pkiEzmaxpartnerproductstagesubscriptionID");
    if (cJSON_IsNull(pki_ezmaxpartnerproductstagesubscription_id)) {
        pki_ezmaxpartnerproductstagesubscription_id = NULL;
    }
    if (!pki_ezmaxpartnerproductstagesubscription_id) {
        goto end;
    }

    
    if(!cJSON_IsNumber(pki_ezmaxpartnerproductstagesubscription_id))
    {
    goto end; //Numeric
    }
    pki_ezmaxpartnerproductstagesubscription_id_local_var = malloc(sizeof(int));
    if(!pki_ezmaxpartnerproductstagesubscription_id_local_var)
    {
        goto end;
    }
    *pki_ezmaxpartnerproductstagesubscription_id_local_var = pki_ezmaxpartnerproductstagesubscription_id->valuedouble;

    // ezmaxpartnerproductstagesubscription_response->fki_ezmaxpartnerproductstage_id
    cJSON *fki_ezmaxpartnerproductstage_id = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagesubscription_responseJSON, "fkiEzmaxpartnerproductstageID");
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

    // ezmaxpartnerproductstagesubscription_response->b_ezmaxpartnerproductstagesubscription_isinstalled
    cJSON *b_ezmaxpartnerproductstagesubscription_isinstalled = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagesubscription_responseJSON, "bEzmaxpartnerproductstagesubscriptionIsinstalled");
    if (cJSON_IsNull(b_ezmaxpartnerproductstagesubscription_isinstalled)) {
        b_ezmaxpartnerproductstagesubscription_isinstalled = NULL;
    }
    if (!b_ezmaxpartnerproductstagesubscription_isinstalled) {
        goto end;
    }

    
    if(!cJSON_IsBool(b_ezmaxpartnerproductstagesubscription_isinstalled))
    {
    goto end; //Bool
    }
    b_ezmaxpartnerproductstagesubscription_isinstalled_local_var = malloc(sizeof(int));
    if(!b_ezmaxpartnerproductstagesubscription_isinstalled_local_var)
    {
        goto end;
    }
    *b_ezmaxpartnerproductstagesubscription_isinstalled_local_var = b_ezmaxpartnerproductstagesubscription_isinstalled->valueint;

    // ezmaxpartnerproductstagesubscription_response->obj_audit
    cJSON *obj_audit = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstagesubscription_responseJSON, "objAudit");
    if (cJSON_IsNull(obj_audit)) {
        obj_audit = NULL;
    }
    if (!obj_audit) {
        goto end;
    }

    
    obj_audit_local_nonprim = common_audit_parseFromJSON(obj_audit); //nonprimitive



    ezmaxpartnerproductstagesubscription_response_local_var = ezmaxpartnerproductstagesubscription_response_create_internal (
        pki_ezmaxpartnerproductstagesubscription_id_local_var,
        fki_ezmaxpartnerproductstage_id_local_var,
        b_ezmaxpartnerproductstagesubscription_isinstalled_local_var,
        obj_audit_local_nonprim
        );

    if (!ezmaxpartnerproductstagesubscription_response_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstagesubscription_response_local_var;
end:
    if (pki_ezmaxpartnerproductstagesubscription_id_local_var) {
        free(pki_ezmaxpartnerproductstagesubscription_id_local_var);
        pki_ezmaxpartnerproductstagesubscription_id_local_var = NULL;
    }
    if (fki_ezmaxpartnerproductstage_id_local_var) {
        free(fki_ezmaxpartnerproductstage_id_local_var);
        fki_ezmaxpartnerproductstage_id_local_var = NULL;
    }
    if (b_ezmaxpartnerproductstagesubscription_isinstalled_local_var) {
        free(b_ezmaxpartnerproductstagesubscription_isinstalled_local_var);
        b_ezmaxpartnerproductstagesubscription_isinstalled_local_var = NULL;
    }
    if (obj_audit_local_nonprim) {
        common_audit_free(obj_audit_local_nonprim);
        obj_audit_local_nonprim = NULL;
    }
    return NULL;

}
