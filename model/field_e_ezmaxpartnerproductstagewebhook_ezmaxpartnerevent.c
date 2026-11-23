#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent.h"


char* field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_ToString(ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent) {
    char *field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray[] =  { "NULL", "ProductstageSubscribe", "ProductstageUnsubscribe" };
    return field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray[field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent];
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_FromString(char* field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent) {
    int stringToReturn = 0;
    char *field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray[] =  { "NULL", "ProductstageSubscribe", "ProductstageUnsubscribe" };
    size_t sizeofArray = sizeof(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray) / sizeof(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent, field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

cJSON *field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_convertToJSON(ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent", field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_ToString(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent)) == NULL) {
        goto fail;
    }
    return item;
fail:
    cJSON_Delete(item);
    return NULL;
}

ezmax_api_definition__full_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent__e field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_parseFromJSON(cJSON *field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventJSON) {
    if(!cJSON_IsString(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventJSON) || (field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventJSON->valuestring == NULL)) {
        return 0;
    }
    return field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnerevent_FromString(field_e_ezmaxpartnerproductstagewebhook_ezmaxpartnereventJSON->valuestring);
}
