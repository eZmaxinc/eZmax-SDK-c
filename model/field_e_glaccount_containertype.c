#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "field_e_glaccount_containertype.h"


char* field_e_glaccount_containertype_field_e_glaccount_containertype_ToString(ezmax_api_definition__full_field_e_glaccount_containertype__e field_e_glaccount_containertype) {
    char *field_e_glaccount_containertypeArray[] =  { "NULL", "None", "Manual", "AutoDepartments", "AutoAgentsBrokers", "AutoCustomers", "AutoEmployees", "BankAccount", "Creditcard", "HST", "Tax" };
    return field_e_glaccount_containertypeArray[field_e_glaccount_containertype];
}

ezmax_api_definition__full_field_e_glaccount_containertype__e field_e_glaccount_containertype_field_e_glaccount_containertype_FromString(char* field_e_glaccount_containertype) {
    int stringToReturn = 0;
    char *field_e_glaccount_containertypeArray[] =  { "NULL", "None", "Manual", "AutoDepartments", "AutoAgentsBrokers", "AutoCustomers", "AutoEmployees", "BankAccount", "Creditcard", "HST", "Tax" };
    size_t sizeofArray = sizeof(field_e_glaccount_containertypeArray) / sizeof(field_e_glaccount_containertypeArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(field_e_glaccount_containertype, field_e_glaccount_containertypeArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

cJSON *field_e_glaccount_containertype_convertToJSON(ezmax_api_definition__full_field_e_glaccount_containertype__e field_e_glaccount_containertype) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "field_e_glaccount_containertype", field_e_glaccount_containertype_field_e_glaccount_containertype_ToString(field_e_glaccount_containertype)) == NULL) {
        goto fail;
    }
    return item;
fail:
    cJSON_Delete(item);
    return NULL;
}

ezmax_api_definition__full_field_e_glaccount_containertype__e field_e_glaccount_containertype_parseFromJSON(cJSON *field_e_glaccount_containertypeJSON) {
    if(!cJSON_IsString(field_e_glaccount_containertypeJSON) || (field_e_glaccount_containertypeJSON->valuestring == NULL)) {
        return 0;
    }
    return field_e_glaccount_containertype_field_e_glaccount_containertype_FromString(field_e_glaccount_containertypeJSON->valuestring);
}
