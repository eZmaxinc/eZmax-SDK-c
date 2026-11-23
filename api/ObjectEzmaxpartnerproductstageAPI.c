#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectEzmaxpartnerproductstageAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21

// Functions for enum EORDERBY for ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1

static char* ezmaxpartnerproductstageGetListV1_EORDERBY_ToString(ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e EORDERBY){
    char *EORDERBYArray[] =  { "NULL", "pkiEzmaxpartnerproductstageID_ASC", "pkiEzmaxpartnerproductstageID_DESC", "efksEzmaxcustomerCode_ASC", "efksEzmaxcustomerCode_DESC", "fkiEzmaxpartnerproductID_ASC", "fkiEzmaxpartnerproductID_DESC", "sEzmaxpartnerproductNameX_ASC", "sEzmaxpartnerproductNameX_DESC", "sEzmaxpartnerproductShortdescriptionX_ASC", "sEzmaxpartnerproductShortdescriptionX_DESC", "sEzmaxpartnerproductLogourlX_ASC", "sEzmaxpartnerproductLogourlX_DESC", "fkiEzmaxpartnerID_ASC", "fkiEzmaxpartnerID_DESC", "sEzmaxpartnerNameX_ASC", "sEzmaxpartnerNameX_DESC", "eEzmaxpartnerproductstageCode_ASC", "eEzmaxpartnerproductstageCode_DESC", "bEzmaxpartnerproductstagePublished_ASC", "bEzmaxpartnerproductstagePublished_DESC", "bEzmaxpartnerproductstageInstalled_ASC", "bEzmaxpartnerproductstageInstalled_DESC" };
    return EORDERBYArray[EORDERBY];
}

static ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e ezmaxpartnerproductstageGetListV1_EORDERBY_FromString(char* EORDERBY){
    int stringToReturn = 0;
    char *EORDERBYArray[] =  { "NULL", "pkiEzmaxpartnerproductstageID_ASC", "pkiEzmaxpartnerproductstageID_DESC", "efksEzmaxcustomerCode_ASC", "efksEzmaxcustomerCode_DESC", "fkiEzmaxpartnerproductID_ASC", "fkiEzmaxpartnerproductID_DESC", "sEzmaxpartnerproductNameX_ASC", "sEzmaxpartnerproductNameX_DESC", "sEzmaxpartnerproductShortdescriptionX_ASC", "sEzmaxpartnerproductShortdescriptionX_DESC", "sEzmaxpartnerproductLogourlX_ASC", "sEzmaxpartnerproductLogourlX_DESC", "fkiEzmaxpartnerID_ASC", "fkiEzmaxpartnerID_DESC", "sEzmaxpartnerNameX_ASC", "sEzmaxpartnerNameX_DESC", "eEzmaxpartnerproductstageCode_ASC", "eEzmaxpartnerproductstageCode_DESC", "bEzmaxpartnerproductstagePublished_ASC", "bEzmaxpartnerproductstagePublished_DESC", "bEzmaxpartnerproductstageInstalled_ASC", "bEzmaxpartnerproductstageInstalled_DESC" };
    size_t sizeofArray = sizeof(EORDERBYArray) / sizeof(EORDERBYArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(EORDERBY, EORDERBYArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

/*
// Function ezmaxpartnerproductstageGetListV1_EORDERBY_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *ezmaxpartnerproductstageGetListV1_EORDERBY_convertToJSON(ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e EORDERBY) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eOrderBy", ezmaxpartnerproductstageGetListV1_EORDERBY_ToString(EORDERBY)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function ezmaxpartnerproductstageGetListV1_EORDERBY_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e ezmaxpartnerproductstageGetListV1_EORDERBY_parseFromJSON(cJSON* EORDERBYJSON) {
    ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e EORDERBYVariable = 0;
    cJSON *EORDERBYVar = cJSON_GetObjectItemCaseSensitive(EORDERBYJSON, "eOrderBy");
    if(!cJSON_IsString(EORDERBYVar) || (EORDERBYVar->valuestring == NULL))
    {
        goto end;
    }
    EORDERBYVariable = ezmaxpartnerproductstageGetListV1_EORDERBY_FromString(EORDERBYVar->valuestring);
    return EORDERBYVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1

static char* ezmaxpartnerproductstageGetListV1__ToString(ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_Accept-Language_e ezmaxpartnerproductstageGetListV1__FromString(char* ){
    int stringToReturn = 0;
    char *Array[] =  { "NULL", "*", "en", "fr" };
    size_t sizeofArray = sizeof(Array) / sizeof(Array[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(, Array[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

/*
// Function ezmaxpartnerproductstageGetListV1__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *ezmaxpartnerproductstageGetListV1__convertToJSON(ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function ezmaxpartnerproductstageGetListV1__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_Accept-Language_e ezmaxpartnerproductstageGetListV1__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/


// Retrieve an existing Ezmaxpartnerproductstage's Ezmaxpartnerproductstagepermissions
//
ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagepermissionsV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID)
{
    list_t    *localVarQueryParameters = NULL;
    list_t    *localVarHeaderParameters = NULL;
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = NULL;
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/getEzmaxpartnerproductstagepermissions");



    // Path Params
    long sizeOfPathParams_pkiEzmaxpartnerproductstageID =  + sizeof("{ pkiEzmaxpartnerproductstageID }") - 1;
    if(pkiEzmaxpartnerproductstageID == 0){
        goto end;
    }
    char* localVarToReplace_pkiEzmaxpartnerproductstageID = malloc(sizeOfPathParams_pkiEzmaxpartnerproductstageID);
    snprintf(localVarToReplace_pkiEzmaxpartnerproductstageID, sizeOfPathParams_pkiEzmaxpartnerproductstageID, "{%s}", "pkiEzmaxpartnerproductstageID");

    char localVarBuff_pkiEzmaxpartnerproductstageID[256];
    snprintf(localVarBuff_pkiEzmaxpartnerproductstageID, sizeof localVarBuff_pkiEzmaxpartnerproductstageID, "%ld", (long)*pkiEzmaxpartnerproductstageID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiEzmaxpartnerproductstageID, localVarBuff_pkiEzmaxpartnerproductstageID);



    list_addElement(localVarHeaderType,"application/json"); //produces
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "GET");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 404) {
    //    printf("%s\n","The request failed. The element on which you were trying to work does not exists. Look for detail about the error in the body.");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    
    free(localVarPath);
    free(localVarToReplace_pkiEzmaxpartnerproductstageID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve an existing Ezmaxpartnerproductstage's Ezmaxpartnerproductstagewebhooks
//
ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagewebhooksV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID)
{
    list_t    *localVarQueryParameters = NULL;
    list_t    *localVarHeaderParameters = NULL;
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = NULL;
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/getEzmaxpartnerproductstagewebhooks");



    // Path Params
    long sizeOfPathParams_pkiEzmaxpartnerproductstageID =  + sizeof("{ pkiEzmaxpartnerproductstageID }") - 1;
    if(pkiEzmaxpartnerproductstageID == 0){
        goto end;
    }
    char* localVarToReplace_pkiEzmaxpartnerproductstageID = malloc(sizeOfPathParams_pkiEzmaxpartnerproductstageID);
    snprintf(localVarToReplace_pkiEzmaxpartnerproductstageID, sizeOfPathParams_pkiEzmaxpartnerproductstageID, "{%s}", "pkiEzmaxpartnerproductstageID");

    char localVarBuff_pkiEzmaxpartnerproductstageID[256];
    snprintf(localVarBuff_pkiEzmaxpartnerproductstageID, sizeof localVarBuff_pkiEzmaxpartnerproductstageID, "%ld", (long)*pkiEzmaxpartnerproductstageID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiEzmaxpartnerproductstageID, localVarBuff_pkiEzmaxpartnerproductstageID);



    list_addElement(localVarHeaderType,"application/json"); //produces
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "GET");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 404) {
    //    printf("%s\n","The request failed. The element on which you were trying to work does not exists. Look for detail about the error in the body.");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    
    free(localVarPath);
    free(localVarToReplace_pkiEzmaxpartnerproductstageID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Ezmaxpartnerproductstage list
//
// 
//
ezmaxpartnerproductstage_get_list_v1_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter)
{
    list_t    *localVarQueryParameters = list_createList();
    list_t    *localVarHeaderParameters = list_createList();
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = NULL;
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/1/object/ezmaxpartnerproductstage/getList");





    // header parameters
    char *keyHeader_Accept_Language = NULL;
    header_accept_language_e valueHeader_Accept_Language = 0;
    keyValuePair_t *keyPairHeader_Accept_Language = 0;
    if (Accept_Language) {
        keyHeader_Accept_Language = strdup("Accept-Language");
        valueHeader_Accept_Language = (Accept_Language);
        keyPairHeader_Accept_Language = keyValuePair_create(keyHeader_Accept_Language, (void *)&valueHeader_Accept_Language);
        list_addElement(localVarHeaderParameters,keyPairHeader_Accept_Language);
    }


    // query parameters
    char *keyQuery_eOrderBy = NULL;
    ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e valueQuery_eOrderBy ;
    keyValuePair_t *keyPairQuery_eOrderBy = 0;
    if (eOrderBy)
    {
        keyQuery_eOrderBy = strdup("eOrderBy");
        valueQuery_eOrderBy = (eOrderBy);
        keyPairQuery_eOrderBy = keyValuePair_create(keyQuery_eOrderBy, strdup(ezmaxpartnerproductstageGetListV1_EORDERBY_ToString(
        valueQuery_eOrderBy)));
        list_addElement(localVarQueryParameters,keyPairQuery_eOrderBy);
    }

    // query parameters
    char *keyQuery_iRowMax = NULL;
    char * valueQuery_iRowMax = NULL;
    keyValuePair_t *keyPairQuery_iRowMax = 0;
    if (iRowMax)
    {
        keyQuery_iRowMax = strdup("iRowMax");
        valueQuery_iRowMax = calloc(1,MAX_NUMBER_LENGTH);
        snprintf(valueQuery_iRowMax, MAX_NUMBER_LENGTH, "%d", *iRowMax);
        keyPairQuery_iRowMax = keyValuePair_create(keyQuery_iRowMax, valueQuery_iRowMax);
        list_addElement(localVarQueryParameters,keyPairQuery_iRowMax);
    }

    // query parameters
    char *keyQuery_iRowOffset = NULL;
    char * valueQuery_iRowOffset = NULL;
    keyValuePair_t *keyPairQuery_iRowOffset = 0;
    if (iRowOffset)
    {
        keyQuery_iRowOffset = strdup("iRowOffset");
        valueQuery_iRowOffset = calloc(1,MAX_NUMBER_LENGTH);
        snprintf(valueQuery_iRowOffset, MAX_NUMBER_LENGTH, "%d", *iRowOffset);
        keyPairQuery_iRowOffset = keyValuePair_create(keyQuery_iRowOffset, valueQuery_iRowOffset);
        list_addElement(localVarQueryParameters,keyPairQuery_iRowOffset);
    }

    // query parameters
    char *keyQuery_sFilter = NULL;
    char * valueQuery_sFilter = NULL;
    keyValuePair_t *keyPairQuery_sFilter = 0;
    if (sFilter)
    {
        keyQuery_sFilter = strdup("sFilter");
        valueQuery_sFilter = strdup((sFilter));
        keyPairQuery_sFilter = keyValuePair_create(keyQuery_sFilter, valueQuery_sFilter);
        list_addElement(localVarQueryParameters,keyPairQuery_sFilter);
    }
    list_addElement(localVarHeaderType,"application/json"); //produces
    list_addElement(localVarHeaderType,"application/vnd.openxmlformats-officedocument.spreadsheetml.sheet"); //produces
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "GET");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 406) {
    //    printf("%s\n","The URL is valid, but one of the Accept header is not defined or invalid. For example, you set the header \&quot;Accept: application/json\&quot; but the function can only return \&quot;Content-type: image/png\&quot;");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_get_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_get_list_v1_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    list_freeList(localVarQueryParameters);
    list_freeList(localVarHeaderParameters);
    
    list_freeList(localVarHeaderType);
    
    free(localVarPath);
    if (keyHeader_Accept_Language) {
        free(keyHeader_Accept_Language);
        keyHeader_Accept_Language = NULL;
    }
    free(keyPairHeader_Accept_Language);
    if(keyQuery_eOrderBy){
        free(keyQuery_eOrderBy);
        keyQuery_eOrderBy = NULL;
    }
    if(keyPairQuery_eOrderBy){
        keyValuePair_free(keyPairQuery_eOrderBy);
        keyPairQuery_eOrderBy = NULL;
    }
    if(keyQuery_iRowMax){
        free(keyQuery_iRowMax);
        keyQuery_iRowMax = NULL;
    }
    if(valueQuery_iRowMax){
        free(valueQuery_iRowMax);
        valueQuery_iRowMax = NULL;
    }
    if(keyPairQuery_iRowMax){
        keyValuePair_free(keyPairQuery_iRowMax);
        keyPairQuery_iRowMax = NULL;
    }
    if(keyQuery_iRowOffset){
        free(keyQuery_iRowOffset);
        keyQuery_iRowOffset = NULL;
    }
    if(valueQuery_iRowOffset){
        free(valueQuery_iRowOffset);
        valueQuery_iRowOffset = NULL;
    }
    if(keyPairQuery_iRowOffset){
        keyValuePair_free(keyPairQuery_iRowOffset);
        keyPairQuery_iRowOffset = NULL;
    }
    if(keyQuery_sFilter){
        free(keyQuery_sFilter);
        keyQuery_sFilter = NULL;
    }
    if(valueQuery_sFilter){
        free(valueQuery_sFilter);
        valueQuery_sFilter = NULL;
    }
    if(keyPairQuery_sFilter){
        keyValuePair_free(keyPairQuery_sFilter);
        keyPairQuery_sFilter = NULL;
    }
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve an existing Ezmaxpartnerproductstage
//
// 
//
ezmaxpartnerproductstage_get_object_v2_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetObjectV2(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID)
{
    list_t    *localVarQueryParameters = NULL;
    list_t    *localVarHeaderParameters = NULL;
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = NULL;
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/2/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}");



    // Path Params
    long sizeOfPathParams_pkiEzmaxpartnerproductstageID =  + sizeof("{ pkiEzmaxpartnerproductstageID }") - 1;
    if(pkiEzmaxpartnerproductstageID == 0){
        goto end;
    }
    char* localVarToReplace_pkiEzmaxpartnerproductstageID = malloc(sizeOfPathParams_pkiEzmaxpartnerproductstageID);
    snprintf(localVarToReplace_pkiEzmaxpartnerproductstageID, sizeOfPathParams_pkiEzmaxpartnerproductstageID, "{%s}", "pkiEzmaxpartnerproductstageID");

    char localVarBuff_pkiEzmaxpartnerproductstageID[256];
    snprintf(localVarBuff_pkiEzmaxpartnerproductstageID, sizeof localVarBuff_pkiEzmaxpartnerproductstageID, "%ld", (long)*pkiEzmaxpartnerproductstageID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiEzmaxpartnerproductstageID, localVarBuff_pkiEzmaxpartnerproductstageID);



    list_addElement(localVarHeaderType,"application/json"); //produces
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "GET");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 404) {
    //    printf("%s\n","The request failed. The element on which you were trying to work does not exists. Look for detail about the error in the body.");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_get_object_v2_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_get_object_v2_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    
    free(localVarPath);
    free(localVarToReplace_pkiEzmaxpartnerproductstageID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Subscribe to the Ezmaxpartnerproductstage
//
ezmaxpartnerproductstage_subscribe_v1_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageSubscribeV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID, object_t *body)
{
    list_t    *localVarQueryParameters = NULL;
    list_t    *localVarHeaderParameters = NULL;
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = list_createList();
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/subscribe");



    // Path Params
    long sizeOfPathParams_pkiEzmaxpartnerproductstageID =  + sizeof("{ pkiEzmaxpartnerproductstageID }") - 1;
    if(pkiEzmaxpartnerproductstageID == 0){
        goto end;
    }
    char* localVarToReplace_pkiEzmaxpartnerproductstageID = malloc(sizeOfPathParams_pkiEzmaxpartnerproductstageID);
    snprintf(localVarToReplace_pkiEzmaxpartnerproductstageID, sizeOfPathParams_pkiEzmaxpartnerproductstageID, "{%s}", "pkiEzmaxpartnerproductstageID");

    char localVarBuff_pkiEzmaxpartnerproductstageID[256];
    snprintf(localVarBuff_pkiEzmaxpartnerproductstageID, sizeof localVarBuff_pkiEzmaxpartnerproductstageID, "%ld", (long)*pkiEzmaxpartnerproductstageID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiEzmaxpartnerproductstageID, localVarBuff_pkiEzmaxpartnerproductstageID);




    // Body Param
    cJSON *localVarSingleItemJSON_body = NULL;
    if (body != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_body = object_convertToJSON(body);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_body);
        localVarBodyLength = strlen(localVarBodyParameters);
    }
    list_addElement(localVarHeaderType,"application/json"); //produces
    list_addElement(localVarContentType,"application/json"); //consumes
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "POST");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 404) {
    //    printf("%s\n","The request failed. The element on which you were trying to work does not exists. Look for detail about the error in the body.");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_subscribe_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_subscribe_v1_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    list_freeList(localVarContentType);
    free(localVarPath);
    free(localVarToReplace_pkiEzmaxpartnerproductstageID);
    if (localVarSingleItemJSON_body) {
        cJSON_Delete(localVarSingleItemJSON_body);
        localVarSingleItemJSON_body = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Unsubscribe to the Ezmaxpartnerproductstage
//
ezmaxpartnerproductstage_unsubscribe_v1_response_t*
ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageUnsubscribeV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID, object_t *body)
{
    list_t    *localVarQueryParameters = NULL;
    list_t    *localVarHeaderParameters = NULL;
    list_t    *localVarFormParameters = NULL;
    list_t *localVarHeaderType = list_createList();
    list_t *localVarContentType = list_createList();
    char      *localVarBodyParameters = NULL;
    size_t     localVarBodyLength = 0;

    // clear the error code from the previous api call
    apiClient->response_code = 0;

    // create the path
    char *localVarPath = strdup("/1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/unsubscribe");



    // Path Params
    long sizeOfPathParams_pkiEzmaxpartnerproductstageID =  + sizeof("{ pkiEzmaxpartnerproductstageID }") - 1;
    if(pkiEzmaxpartnerproductstageID == 0){
        goto end;
    }
    char* localVarToReplace_pkiEzmaxpartnerproductstageID = malloc(sizeOfPathParams_pkiEzmaxpartnerproductstageID);
    snprintf(localVarToReplace_pkiEzmaxpartnerproductstageID, sizeOfPathParams_pkiEzmaxpartnerproductstageID, "{%s}", "pkiEzmaxpartnerproductstageID");

    char localVarBuff_pkiEzmaxpartnerproductstageID[256];
    snprintf(localVarBuff_pkiEzmaxpartnerproductstageID, sizeof localVarBuff_pkiEzmaxpartnerproductstageID, "%ld", (long)*pkiEzmaxpartnerproductstageID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiEzmaxpartnerproductstageID, localVarBuff_pkiEzmaxpartnerproductstageID);




    // Body Param
    cJSON *localVarSingleItemJSON_body = NULL;
    if (body != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_body = object_convertToJSON(body);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_body);
        localVarBodyLength = strlen(localVarBodyParameters);
    }
    list_addElement(localVarHeaderType,"application/json"); //produces
    list_addElement(localVarContentType,"application/json"); //consumes
    apiClient_invoke(apiClient,
                    localVarPath,
                    localVarQueryParameters,
                    localVarHeaderParameters,
                    localVarFormParameters,
                    localVarHeaderType,
                    localVarContentType,
                    localVarBodyParameters,
                    localVarBodyLength,
                    "POST");

    // uncomment below to debug the error response
    //if (apiClient->response_code == 200) {
    //    printf("%s\n","Successful response");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 404) {
    //    printf("%s\n","The request failed. The element on which you were trying to work does not exists. Look for detail about the error in the body.");
    //}
    //nonprimitive not container
    ezmaxpartnerproductstage_unsubscribe_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectEzmaxpartnerproductstageAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = ezmaxpartnerproductstage_unsubscribe_v1_response_parseFromJSON(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        cJSON_Delete(ObjectEzmaxpartnerproductstageAPIlocalVarJSON);
        if(elementToReturn == NULL) {
            // return 0;
        }
    }

    //return type
    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    list_freeList(localVarContentType);
    free(localVarPath);
    free(localVarToReplace_pkiEzmaxpartnerproductstageID);
    if (localVarSingleItemJSON_body) {
        cJSON_Delete(localVarSingleItemJSON_body);
        localVarSingleItemJSON_body = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

