#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "field_e_ezmaxpartnerproductstage_installationtype.h"


char* field_e_ezmaxpartnerproductstage_installationtype_field_e_ezmaxpartnerproductstage_installationtype_ToString(ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e field_e_ezmaxpartnerproductstage_installationtype) {
    char *field_e_ezmaxpartnerproductstage_installationtypeArray[] =  { "NULL", "Automated", "ContactEzmax", "ContactPartner" };
    return field_e_ezmaxpartnerproductstage_installationtypeArray[field_e_ezmaxpartnerproductstage_installationtype];
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e field_e_ezmaxpartnerproductstage_installationtype_field_e_ezmaxpartnerproductstage_installationtype_FromString(char* field_e_ezmaxpartnerproductstage_installationtype) {
    int stringToReturn = 0;
    char *field_e_ezmaxpartnerproductstage_installationtypeArray[] =  { "NULL", "Automated", "ContactEzmax", "ContactPartner" };
    size_t sizeofArray = sizeof(field_e_ezmaxpartnerproductstage_installationtypeArray) / sizeof(field_e_ezmaxpartnerproductstage_installationtypeArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(field_e_ezmaxpartnerproductstage_installationtype, field_e_ezmaxpartnerproductstage_installationtypeArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

cJSON *field_e_ezmaxpartnerproductstage_installationtype_convertToJSON(ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e field_e_ezmaxpartnerproductstage_installationtype) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "field_e_ezmaxpartnerproductstage_installationtype", field_e_ezmaxpartnerproductstage_installationtype_field_e_ezmaxpartnerproductstage_installationtype_ToString(field_e_ezmaxpartnerproductstage_installationtype)) == NULL) {
        goto fail;
    }
    return item;
fail:
    cJSON_Delete(item);
    return NULL;
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstage_installationtype__e field_e_ezmaxpartnerproductstage_installationtype_parseFromJSON(cJSON *field_e_ezmaxpartnerproductstage_installationtypeJSON) {
    if(!cJSON_IsString(field_e_ezmaxpartnerproductstage_installationtypeJSON) || (field_e_ezmaxpartnerproductstage_installationtypeJSON->valuestring == NULL)) {
        return 0;
    }
    return field_e_ezmaxpartnerproductstage_installationtype_field_e_ezmaxpartnerproductstage_installationtype_FromString(field_e_ezmaxpartnerproductstage_installationtypeJSON->valuestring);
}
