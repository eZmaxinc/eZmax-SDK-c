#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_get_object_v2_response_m_payload.h"



static ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_create_internal(
    ezmaxpartnerproductstage_response_compound_t *obj_ezmaxpartnerproductstage
    ) {
    ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var = malloc(sizeof(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t));
    if (!ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var, 0, sizeof(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t));
    ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var->obj_ezmaxpartnerproductstage = obj_ezmaxpartnerproductstage;
    return ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_create(
    ezmaxpartnerproductstage_response_compound_t *obj_ezmaxpartnerproductstage
    ) {
    ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *result = ezmaxpartnerproductstage_get_object_v2_response_m_payload_create_internal (
        obj_ezmaxpartnerproductstage
        );
    if (!result) {
    }
    return result;
}

void ezmaxpartnerproductstage_get_object_v2_response_m_payload_free(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload) {
    if(NULL == ezmaxpartnerproductstage_get_object_v2_response_m_payload){
        return ;
    }
    if(ezmaxpartnerproductstage_get_object_v2_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_get_object_v2_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage) {
        ezmaxpartnerproductstage_response_compound_free(ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage);
        ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage = NULL;
    }
    free(ezmaxpartnerproductstage_get_object_v2_response_m_payload);
}

cJSON *ezmaxpartnerproductstage_get_object_v2_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage
    if (!ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage) {
        goto fail;
    }
    cJSON *obj_ezmaxpartnerproductstage_local_JSON = ezmaxpartnerproductstage_response_compound_convertToJSON(ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage);
    if(obj_ezmaxpartnerproductstage_local_JSON == NULL) {
    goto fail; //model
    }
    cJSON_AddItemToObject(item, "objEzmaxpartnerproductstage", obj_ezmaxpartnerproductstage_local_JSON);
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

ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_object_v2_response_m_payloadJSON){

    ezmaxpartnerproductstage_get_object_v2_response_m_payload_t *ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var = NULL;

    // define the local variable for ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage
    ezmaxpartnerproductstage_response_compound_t *obj_ezmaxpartnerproductstage_local_nonprim = NULL;

    // ezmaxpartnerproductstage_get_object_v2_response_m_payload->obj_ezmaxpartnerproductstage
    cJSON *obj_ezmaxpartnerproductstage = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_object_v2_response_m_payloadJSON, "objEzmaxpartnerproductstage");
    if (cJSON_IsNull(obj_ezmaxpartnerproductstage)) {
        obj_ezmaxpartnerproductstage = NULL;
    }
    if (!obj_ezmaxpartnerproductstage) {
        goto end;
    }

    
    obj_ezmaxpartnerproductstage_local_nonprim = ezmaxpartnerproductstage_response_compound_parseFromJSON(obj_ezmaxpartnerproductstage); //nonprimitive



    ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var = ezmaxpartnerproductstage_get_object_v2_response_m_payload_create_internal (
        obj_ezmaxpartnerproductstage_local_nonprim
        );

    if (!ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_get_object_v2_response_m_payload_local_var;
end:
    if (obj_ezmaxpartnerproductstage_local_nonprim) {
        ezmaxpartnerproductstage_response_compound_free(obj_ezmaxpartnerproductstage_local_nonprim);
        obj_ezmaxpartnerproductstage_local_nonprim = NULL;
    }
    return NULL;

}
