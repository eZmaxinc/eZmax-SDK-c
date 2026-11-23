#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "field_e_ezmaxpartnerproductstage_code.h"


char* field_e_ezmaxpartnerproductstage_code_field_e_ezmaxpartnerproductstage_code_ToString(ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e field_e_ezmaxpartnerproductstage_code) {
    char *field_e_ezmaxpartnerproductstage_codeArray[] =  { "NULL", "Beta", "Production" };
    return field_e_ezmaxpartnerproductstage_codeArray[field_e_ezmaxpartnerproductstage_code];
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e field_e_ezmaxpartnerproductstage_code_field_e_ezmaxpartnerproductstage_code_FromString(char* field_e_ezmaxpartnerproductstage_code) {
    int stringToReturn = 0;
    char *field_e_ezmaxpartnerproductstage_codeArray[] =  { "NULL", "Beta", "Production" };
    size_t sizeofArray = sizeof(field_e_ezmaxpartnerproductstage_codeArray) / sizeof(field_e_ezmaxpartnerproductstage_codeArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(field_e_ezmaxpartnerproductstage_code, field_e_ezmaxpartnerproductstage_codeArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

cJSON *field_e_ezmaxpartnerproductstage_code_convertToJSON(ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e field_e_ezmaxpartnerproductstage_code) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "field_e_ezmaxpartnerproductstage_code", field_e_ezmaxpartnerproductstage_code_field_e_ezmaxpartnerproductstage_code_ToString(field_e_ezmaxpartnerproductstage_code)) == NULL) {
        goto fail;
    }
    return item;
fail:
    cJSON_Delete(item);
    return NULL;
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_code__e field_e_ezmaxpartnerproductstage_code_parseFromJSON(cJSON *field_e_ezmaxpartnerproductstage_codeJSON) {
    if(!cJSON_IsString(field_e_ezmaxpartnerproductstage_codeJSON) || (field_e_ezmaxpartnerproductstage_codeJSON->valuestring == NULL)) {
        return 0;
    }
    return field_e_ezmaxpartnerproductstage_code_field_e_ezmaxpartnerproductstage_code_FromString(field_e_ezmaxpartnerproductstage_codeJSON->valuestring);
}
