#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "field_e_ezmaxpartnerproductstagewebhook_module.h"


char* field_e_ezmaxpartnerproductstagewebhook_module_field_e_ezmaxpartnerproductstagewebhook_module_ToString(ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e field_e_ezmaxpartnerproductstagewebhook_module) {
    char *field_e_ezmaxpartnerproductstagewebhook_moduleArray[] =  { "NULL", "Ezmaxpartner", "Ezsign", "Management", "Realestate" };
    return field_e_ezmaxpartnerproductstagewebhook_moduleArray[field_e_ezmaxpartnerproductstagewebhook_module];
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e field_e_ezmaxpartnerproductstagewebhook_module_field_e_ezmaxpartnerproductstagewebhook_module_FromString(char* field_e_ezmaxpartnerproductstagewebhook_module) {
    int stringToReturn = 0;
    char *field_e_ezmaxpartnerproductstagewebhook_moduleArray[] =  { "NULL", "Ezmaxpartner", "Ezsign", "Management", "Realestate" };
    size_t sizeofArray = sizeof(field_e_ezmaxpartnerproductstagewebhook_moduleArray) / sizeof(field_e_ezmaxpartnerproductstagewebhook_moduleArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(field_e_ezmaxpartnerproductstagewebhook_module, field_e_ezmaxpartnerproductstagewebhook_moduleArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

cJSON *field_e_ezmaxpartnerproductstagewebhook_module_convertToJSON(ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e field_e_ezmaxpartnerproductstagewebhook_module) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "field_e_ezmaxpartnerproductstagewebhook_module", field_e_ezmaxpartnerproductstagewebhook_module_field_e_ezmaxpartnerproductstagewebhook_module_ToString(field_e_ezmaxpartnerproductstagewebhook_module)) == NULL) {
        goto fail;
    }
    return item;
fail:
    cJSON_Delete(item);
    return NULL;
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_module__e field_e_ezmaxpartnerproductstagewebhook_module_parseFromJSON(cJSON *field_e_ezmaxpartnerproductstagewebhook_moduleJSON) {
    if(!cJSON_IsString(field_e_ezmaxpartnerproductstagewebhook_moduleJSON) || (field_e_ezmaxpartnerproductstagewebhook_moduleJSON->valuestring == NULL)) {
        return 0;
    }
    return field_e_ezmaxpartnerproductstagewebhook_module_field_e_ezmaxpartnerproductstagewebhook_module_FromString(field_e_ezmaxpartnerproductstagewebhook_moduleJSON->valuestring);
}
