#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectBankaccountAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21

// Functions for enum SSELECTOR for ObjectBankaccountAPI_bankaccountGetAutocompleteV2

static char* bankaccountGetAutocompleteV2_SSELECTOR_ToString(ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e SSELECTOR){
    char *SSELECTORArray[] =  { "NULL", "All" };
    return SSELECTORArray[SSELECTOR];
}

static ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e bankaccountGetAutocompleteV2_SSELECTOR_FromString(char* SSELECTOR){
    int stringToReturn = 0;
    char *SSELECTORArray[] =  { "NULL", "All" };
    size_t sizeofArray = sizeof(SSELECTORArray) / sizeof(SSELECTORArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(SSELECTOR, SSELECTORArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

/*
// Function bankaccountGetAutocompleteV2_SSELECTOR_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *bankaccountGetAutocompleteV2_SSELECTOR_convertToJSON(ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e SSELECTOR) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "sSelector", bankaccountGetAutocompleteV2_SSELECTOR_ToString(SSELECTOR)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function bankaccountGetAutocompleteV2_SSELECTOR_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e bankaccountGetAutocompleteV2_SSELECTOR_parseFromJSON(cJSON* SSELECTORJSON) {
    ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e SSELECTORVariable = 0;
    cJSON *SSELECTORVar = cJSON_GetObjectItemCaseSensitive(SSELECTORJSON, "sSelector");
    if(!cJSON_IsString(SSELECTORVar) || (SSELECTORVar->valuestring == NULL))
    {
        goto end;
    }
    SSELECTORVariable = bankaccountGetAutocompleteV2_SSELECTOR_FromString(SSELECTORVar->valuestring);
    return SSELECTORVariable;
end:
    return 0;
}
*/

// Functions for enum EFILTERACTIVE for ObjectBankaccountAPI_bankaccountGetAutocompleteV2

static char* bankaccountGetAutocompleteV2_EFILTERACTIVE_ToString(ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e EFILTERACTIVE){
    char *EFILTERACTIVEArray[] =  { "NULL", "All", "Active", "Inactive" };
    return EFILTERACTIVEArray[EFILTERACTIVE];
}

static ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e bankaccountGetAutocompleteV2_EFILTERACTIVE_FromString(char* EFILTERACTIVE){
    int stringToReturn = 0;
    char *EFILTERACTIVEArray[] =  { "NULL", "All", "Active", "Inactive" };
    size_t sizeofArray = sizeof(EFILTERACTIVEArray) / sizeof(EFILTERACTIVEArray[0]);
    while(stringToReturn < sizeofArray) {
        if(strcmp(EFILTERACTIVE, EFILTERACTIVEArray[stringToReturn]) == 0) {
            return stringToReturn;
        }
        stringToReturn++;
    }
    return 0;
}

/*
// Function bankaccountGetAutocompleteV2_EFILTERACTIVE_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *bankaccountGetAutocompleteV2_EFILTERACTIVE_convertToJSON(ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e EFILTERACTIVE) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eFilterActive", bankaccountGetAutocompleteV2_EFILTERACTIVE_ToString(EFILTERACTIVE)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function bankaccountGetAutocompleteV2_EFILTERACTIVE_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e bankaccountGetAutocompleteV2_EFILTERACTIVE_parseFromJSON(cJSON* EFILTERACTIVEJSON) {
    ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e EFILTERACTIVEVariable = 0;
    cJSON *EFILTERACTIVEVar = cJSON_GetObjectItemCaseSensitive(EFILTERACTIVEJSON, "eFilterActive");
    if(!cJSON_IsString(EFILTERACTIVEVar) || (EFILTERACTIVEVar->valuestring == NULL))
    {
        goto end;
    }
    EFILTERACTIVEVariable = bankaccountGetAutocompleteV2_EFILTERACTIVE_FromString(EFILTERACTIVEVar->valuestring);
    return EFILTERACTIVEVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectBankaccountAPI_bankaccountGetAutocompleteV2

static char* bankaccountGetAutocompleteV2__ToString(ezmax_api_definition__full_bankaccountGetAutocompleteV2_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_bankaccountGetAutocompleteV2_Accept-Language_e bankaccountGetAutocompleteV2__FromString(char* ){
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
// Function bankaccountGetAutocompleteV2__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *bankaccountGetAutocompleteV2__convertToJSON(ezmax_api_definition__full_bankaccountGetAutocompleteV2_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function bankaccountGetAutocompleteV2__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_bankaccountGetAutocompleteV2_Accept-Language_e bankaccountGetAutocompleteV2__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_bankaccountGetAutocompleteV2_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/

// Functions for enum EORDERBY for ObjectBankaccountAPI_bankaccountGetListV1

static char* bankaccountGetListV1_EORDERBY_ToString(ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e EORDERBY){
    char *EORDERBYArray[] =  { "NULL", "pkiBankaccountID_ASC", "pkiBankaccountID_DESC", "sBankaccountBankname_ASC", "sBankaccountBankname_DESC", "sBankaccountTransit_ASC", "sBankaccountTransit_DESC", "sBankaccountInstitution_ASC", "sBankaccountInstitution_DESC", "sBankaccountAccount_ASC", "sBankaccountAccount_DESC", "sBankaccountNumber_ASC", "sBankaccountNumber_DESC", "eBankaccountType_ASC", "eBankaccountType_DESC", "bBankaccountCommissionprocessing_ASC", "bBankaccountCommissionprocessing_DESC", "bBankaccountIsactive_ASC", "bBankaccountIsactive_DESC", "iGlaccountCode_ASC", "iGlaccountCode_DESC", "sGlaccountDescriptionX_ASC", "sGlaccountDescriptionX_DESC" };
    return EORDERBYArray[EORDERBY];
}

static ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e bankaccountGetListV1_EORDERBY_FromString(char* EORDERBY){
    int stringToReturn = 0;
    char *EORDERBYArray[] =  { "NULL", "pkiBankaccountID_ASC", "pkiBankaccountID_DESC", "sBankaccountBankname_ASC", "sBankaccountBankname_DESC", "sBankaccountTransit_ASC", "sBankaccountTransit_DESC", "sBankaccountInstitution_ASC", "sBankaccountInstitution_DESC", "sBankaccountAccount_ASC", "sBankaccountAccount_DESC", "sBankaccountNumber_ASC", "sBankaccountNumber_DESC", "eBankaccountType_ASC", "eBankaccountType_DESC", "bBankaccountCommissionprocessing_ASC", "bBankaccountCommissionprocessing_DESC", "bBankaccountIsactive_ASC", "bBankaccountIsactive_DESC", "iGlaccountCode_ASC", "iGlaccountCode_DESC", "sGlaccountDescriptionX_ASC", "sGlaccountDescriptionX_DESC" };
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
// Function bankaccountGetListV1_EORDERBY_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *bankaccountGetListV1_EORDERBY_convertToJSON(ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e EORDERBY) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eOrderBy", bankaccountGetListV1_EORDERBY_ToString(EORDERBY)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function bankaccountGetListV1_EORDERBY_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e bankaccountGetListV1_EORDERBY_parseFromJSON(cJSON* EORDERBYJSON) {
    ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e EORDERBYVariable = 0;
    cJSON *EORDERBYVar = cJSON_GetObjectItemCaseSensitive(EORDERBYJSON, "eOrderBy");
    if(!cJSON_IsString(EORDERBYVar) || (EORDERBYVar->valuestring == NULL))
    {
        goto end;
    }
    EORDERBYVariable = bankaccountGetListV1_EORDERBY_FromString(EORDERBYVar->valuestring);
    return EORDERBYVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectBankaccountAPI_bankaccountGetListV1

static char* bankaccountGetListV1__ToString(ezmax_api_definition__full_bankaccountGetListV1_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_bankaccountGetListV1_Accept-Language_e bankaccountGetListV1__FromString(char* ){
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
// Function bankaccountGetListV1__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *bankaccountGetListV1__convertToJSON(ezmax_api_definition__full_bankaccountGetListV1_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function bankaccountGetListV1__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_bankaccountGetListV1_Accept-Language_e bankaccountGetListV1__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_bankaccountGetListV1_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/


// Download multiples attachments from a Bankaccount
//
binary_t*
ObjectBankaccountAPI_bankaccountBatchDownloadV1(apiClient_t *apiClient, int *pkiBankaccountID, bankaccount_batch_download_v1_request_t *bankaccount_batch_download_v1_request)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/batchDownload");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);




    // Body Param
    cJSON *localVarSingleItemJSON_bankaccount_batch_download_v1_request = NULL;
    if (bankaccount_batch_download_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_bankaccount_batch_download_v1_request = bankaccount_batch_download_v1_request_convertToJSON(bankaccount_batch_download_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_bankaccount_batch_download_v1_request);
        localVarBodyLength = strlen(localVarBodyParameters);
    }
    list_addElement(localVarHeaderType,"application/zip"); //produces
    list_addElement(localVarHeaderType,"text/xml"); //produces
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
    // uncomment below to debug the error response
    //if (apiClient->response_code == 406) {
    //    printf("%s\n","The URL is valid, but one of the Accept header is not defined or invalid. For example, you set the header \&quot;Accept: application/json\&quot; but the function can only return \&quot;Content-type: image/png\&quot;");
    //}
    // uncomment below to debug the error response
    //if (apiClient->response_code == 422) {
    //    printf("%s\n","The request was syntactically valid but failed because of an interdependance condition. Look for detail about the error in the body.");
    //}
    //primitive return type simple binary
    binary_t* elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300)
        elementToReturn = instantiate_binary_t(apiClient->dataReceived, apiClient->dataReceivedLen);

    if (apiClient->dataReceived) {
        free(apiClient->dataReceived);
        apiClient->dataReceived = NULL;
        apiClient->dataReceivedLen = 0;
    }
    
    
    
    list_freeList(localVarHeaderType);
    list_freeList(localVarContentType);
    free(localVarPath);
    free(localVarToReplace_pkiBankaccountID);
    if (localVarSingleItemJSON_bankaccount_batch_download_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_bankaccount_batch_download_v1_request);
        localVarSingleItemJSON_bankaccount_batch_download_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Bankaccount's attachments
//
bankaccount_get_attachments_v1_response_t*
ObjectBankaccountAPI_bankaccountGetAttachmentsV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getAttachments");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_attachments_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_attachments_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Bankaccounts and IDs
//
// Get the list of Bankaccount to be used in a dropdown or autocomplete control.
//
bankaccount_get_autocomplete_v2_response_t*
ObjectBankaccountAPI_bankaccountGetAutocompleteV2(apiClient_t *apiClient, ezmax_api_definition__full_bankaccountGetAutocompleteV2_sSelector_e sSelector, ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e eFilterActive, char *sQuery, header_accept_language_e Accept_Language)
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
    char *localVarPath = strdup("/2/object/bankaccount/getAutocomplete/{sSelector}");

    if(!sSelector)
        goto end;


    // Path Params
    long sizeOfPathParams_sSelector = strlen(bankaccountGetAutocompleteV2_SSELECTOR_ToString(sSelector))+3 + sizeof("{ sSelector }") - 1;
    if(sSelector == 0) {
        goto end;
    }
    char* localVarToReplace_sSelector = malloc(sizeOfPathParams_sSelector);
    sprintf(localVarToReplace_sSelector, "{%s}", "sSelector");

    localVarPath = strReplace(localVarPath, localVarToReplace_sSelector, bankaccountGetAutocompleteV2_SSELECTOR_ToString(sSelector));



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
    char *keyQuery_eFilterActive = NULL;
    ezmax_api_definition__full_bankaccountGetAutocompleteV2_eFilterActive_e valueQuery_eFilterActive ;
    keyValuePair_t *keyPairQuery_eFilterActive = 0;
    if (eFilterActive)
    {
        keyQuery_eFilterActive = strdup("eFilterActive");
        valueQuery_eFilterActive = (eFilterActive);
        keyPairQuery_eFilterActive = keyValuePair_create(keyQuery_eFilterActive, strdup(bankaccountGetAutocompleteV2_EFILTERACTIVE_ToString(
        valueQuery_eFilterActive)));
        list_addElement(localVarQueryParameters,keyPairQuery_eFilterActive);
    }

    // query parameters
    char *keyQuery_sQuery = NULL;
    char * valueQuery_sQuery = NULL;
    keyValuePair_t *keyPairQuery_sQuery = 0;
    if (sQuery)
    {
        keyQuery_sQuery = strdup("sQuery");
        valueQuery_sQuery = strdup((sQuery));
        keyPairQuery_sQuery = keyValuePair_create(keyQuery_sQuery, valueQuery_sQuery);
        list_addElement(localVarQueryParameters,keyPairQuery_sQuery);
    }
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
    //nonprimitive not container
    bankaccount_get_autocomplete_v2_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_autocomplete_v2_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_sSelector);
    if (keyHeader_Accept_Language) {
        free(keyHeader_Accept_Language);
        keyHeader_Accept_Language = NULL;
    }
    free(keyPairHeader_Accept_Language);
    if(keyQuery_eFilterActive){
        free(keyQuery_eFilterActive);
        keyQuery_eFilterActive = NULL;
    }
    if(keyPairQuery_eFilterActive){
        keyValuePair_free(keyPairQuery_eFilterActive);
        keyPairQuery_eFilterActive = NULL;
    }
    if(keyQuery_sQuery){
        free(keyQuery_sQuery);
        keyQuery_sQuery = NULL;
    }
    if(valueQuery_sQuery){
        free(valueQuery_sQuery);
        valueQuery_sQuery = NULL;
    }
    if(keyPairQuery_sQuery){
        keyValuePair_free(keyPairQuery_sQuery);
        keyPairQuery_sQuery = NULL;
    }
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication count
//
bankaccount_get_communication_count_v1_response_t*
ObjectBankaccountAPI_bankaccountGetCommunicationCountV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getCommunicationCount");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_communication_count_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_communication_count_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication list
//
bankaccount_get_communication_list_v1_response_t*
ObjectBankaccountAPI_bankaccountGetCommunicationListV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getCommunicationList");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_communication_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_communication_list_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication recipients
//
bankaccount_get_communicationrecipients_v1_response_t*
ObjectBankaccountAPI_bankaccountGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getCommunicationrecipients");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_communicationrecipients_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_communicationrecipients_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication senders
//
bankaccount_get_communicationsenders_v1_response_t*
ObjectBankaccountAPI_bankaccountGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getCommunicationsenders");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_communicationsenders_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_communicationsenders_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Document type checklist
//
bankaccount_get_documenttypechecklist_v1_response_t*
ObjectBankaccountAPI_bankaccountGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBankaccountID)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);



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
    bankaccount_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_documenttypechecklist_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Bankaccount list
//
// Enum values that can be filtered in query parameter *sFilter*:  | Variable | Valid values | |---|---| | eBankaccountType | Chequing<br>Trust |
//
bankaccount_get_list_v1_response_t*
ObjectBankaccountAPI_bankaccountGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter)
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
    char *localVarPath = strdup("/1/object/bankaccount/getList");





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
    ezmax_api_definition__full_bankaccountGetListV1_eOrderBy_e valueQuery_eOrderBy ;
    keyValuePair_t *keyPairQuery_eOrderBy = 0;
    if (eOrderBy)
    {
        keyQuery_eOrderBy = strdup("eOrderBy");
        valueQuery_eOrderBy = (eOrderBy);
        keyPairQuery_eOrderBy = keyValuePair_create(keyQuery_eOrderBy, strdup(bankaccountGetListV1_EORDERBY_ToString(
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
    bankaccount_get_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_get_list_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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

// Import attachments into the Bankaccount
//
bankaccount_import_into_edm_v1_response_t*
ObjectBankaccountAPI_bankaccountImportIntoEDMV1(apiClient_t *apiClient, int *pkiBankaccountID, bankaccount_import_into_edm_v1_request_t *bankaccount_import_into_edm_v1_request)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/importIntoEDM");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);




    // Body Param
    cJSON *localVarSingleItemJSON_bankaccount_import_into_edm_v1_request = NULL;
    if (bankaccount_import_into_edm_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_bankaccount_import_into_edm_v1_request = bankaccount_import_into_edm_v1_request_convertToJSON(bankaccount_import_into_edm_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_bankaccount_import_into_edm_v1_request);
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
    bankaccount_import_into_edm_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_import_into_edm_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
    if (localVarSingleItemJSON_bankaccount_import_into_edm_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_bankaccount_import_into_edm_v1_request);
        localVarSingleItemJSON_bankaccount_import_into_edm_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
bankaccount_sync_documenttypechecklist_v1_response_t*
ObjectBankaccountAPI_bankaccountSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBankaccountID, object_t *body)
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
    char *localVarPath = strdup("/1/object/bankaccount/{pkiBankaccountID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiBankaccountID =  + sizeof("{ pkiBankaccountID }") - 1;
    if(pkiBankaccountID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBankaccountID = malloc(sizeOfPathParams_pkiBankaccountID);
    snprintf(localVarToReplace_pkiBankaccountID, sizeOfPathParams_pkiBankaccountID, "{%s}", "pkiBankaccountID");

    char localVarBuff_pkiBankaccountID[256];
    snprintf(localVarBuff_pkiBankaccountID, sizeof localVarBuff_pkiBankaccountID, "%ld", (long)*pkiBankaccountID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBankaccountID, localVarBuff_pkiBankaccountID);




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
    bankaccount_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBankaccountAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = bankaccount_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectBankaccountAPIlocalVarJSON);
        cJSON_Delete(ObjectBankaccountAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBankaccountID);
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

