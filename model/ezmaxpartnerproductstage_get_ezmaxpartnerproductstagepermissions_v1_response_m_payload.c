#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload.h"



static ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_create_internal(
    list_t *a_obj_modulegroup
    ) {
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var = malloc(sizeof(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t));
    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var) {
        return NULL;
    }
    memset(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var, 0, sizeof(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t));
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var->_library_owned = 1;
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var->a_obj_modulegroup = a_obj_modulegroup;
    return ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var;
}

__attribute__((deprecated)) ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_create(
    list_t *a_obj_modulegroup
    ) {
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *result = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_create_internal (
        a_obj_modulegroup
        );
    if (!result) {
    }
    return result;
}

void ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_free(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload) {
    if(NULL == ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload){
        return ;
    }
    if(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_free");
        return ;
    }
    listEntry_t *listEntry;
    if (ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup) {
        list_ForEach(listEntry, ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup) {
            custom_modulegroup_partner_response_compound_free(listEntry->data);
        }
        list_freeList(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup);
        ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup = NULL;
    }
    free(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload);
}

cJSON *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_convertToJSON(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload) {
    cJSON *item = cJSON_CreateObject();

    // ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup
    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup) {
        goto fail;
    }
    cJSON *a_obj_modulegroup = cJSON_AddArrayToObject(item, "a_objModulegroup");
    if(a_obj_modulegroup == NULL) {
    goto fail; //nonprimitive container
    }

    listEntry_t *a_obj_modulegroupListEntry;
    if (ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup) {
    list_ForEach(a_obj_modulegroupListEntry, ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup) {
    cJSON *itemLocal = custom_modulegroup_partner_response_compound_convertToJSON(a_obj_modulegroupListEntry->data);
    if(itemLocal == NULL) {
    goto fail;
    }
    cJSON_AddItemToArray(a_obj_modulegroup, itemLocal);
    }
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_parseFromJSON(cJSON *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payloadJSON){

    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_t *ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var = NULL;

    // define the local list for ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup
    list_t *a_obj_modulegroupList = NULL;

    // ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload->a_obj_modulegroup
    cJSON *a_obj_modulegroup = cJSON_GetObjectItemCaseSensitive(ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payloadJSON, "a_objModulegroup");
    if (cJSON_IsNull(a_obj_modulegroup)) {
        a_obj_modulegroup = NULL;
    }
    if (!a_obj_modulegroup) {
        goto end;
    }

    
    cJSON *a_obj_modulegroup_local_nonprimitive = NULL;
    if(!cJSON_IsArray(a_obj_modulegroup)){
        goto end; //nonprimitive container
    }

    a_obj_modulegroupList = list_createList();

    cJSON_ArrayForEach(a_obj_modulegroup_local_nonprimitive,a_obj_modulegroup )
    {
        if(!cJSON_IsObject(a_obj_modulegroup_local_nonprimitive)){
            goto end;
        }
        custom_modulegroup_partner_response_compound_t *a_obj_modulegroupItem = custom_modulegroup_partner_response_compound_parseFromJSON(a_obj_modulegroup_local_nonprimitive);

        list_addElement(a_obj_modulegroupList, a_obj_modulegroupItem);
    }



    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_create_internal (
        a_obj_modulegroupList
        );

    if (!ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var) {
        goto end;
    }

    return ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_m_payload_local_var;
end:
    if (a_obj_modulegroupList) {
        listEntry_t *listEntry = NULL;
        list_ForEach(listEntry, a_obj_modulegroupList) {
            custom_modulegroup_partner_response_compound_free(listEntry->data);
            listEntry->data = NULL;
        }
        list_freeList(a_obj_modulegroupList);
        a_obj_modulegroupList = NULL;
    }
    return NULL;

}
