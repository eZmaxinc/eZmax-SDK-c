#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectCustomerAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21

// Functions for enum SSELECTOR for ObjectCustomerAPI_customerGetAutocompleteV2

static char* customerGetAutocompleteV2_SSELECTOR_ToString(ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e SSELECTOR){
    char *SSELECTORArray[] =  { "NULL", "All" };
    return SSELECTORArray[SSELECTOR];
}

static ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e customerGetAutocompleteV2_SSELECTOR_FromString(char* SSELECTOR){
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
// Function customerGetAutocompleteV2_SSELECTOR_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *customerGetAutocompleteV2_SSELECTOR_convertToJSON(ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e SSELECTOR) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "sSelector", customerGetAutocompleteV2_SSELECTOR_ToString(SSELECTOR)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function customerGetAutocompleteV2_SSELECTOR_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e customerGetAutocompleteV2_SSELECTOR_parseFromJSON(cJSON* SSELECTORJSON) {
    ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e SSELECTORVariable = 0;
    cJSON *SSELECTORVar = cJSON_GetObjectItemCaseSensitive(SSELECTORJSON, "sSelector");
    if(!cJSON_IsString(SSELECTORVar) || (SSELECTORVar->valuestring == NULL))
    {
        goto end;
    }
    SSELECTORVariable = customerGetAutocompleteV2_SSELECTOR_FromString(SSELECTORVar->valuestring);
    return SSELECTORVariable;
end:
    return 0;
}
*/

// Functions for enum EFILTERACTIVE for ObjectCustomerAPI_customerGetAutocompleteV2

static char* customerGetAutocompleteV2_EFILTERACTIVE_ToString(ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e EFILTERACTIVE){
    char *EFILTERACTIVEArray[] =  { "NULL", "All", "Active", "Inactive" };
    return EFILTERACTIVEArray[EFILTERACTIVE];
}

static ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e customerGetAutocompleteV2_EFILTERACTIVE_FromString(char* EFILTERACTIVE){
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
// Function customerGetAutocompleteV2_EFILTERACTIVE_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *customerGetAutocompleteV2_EFILTERACTIVE_convertToJSON(ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e EFILTERACTIVE) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eFilterActive", customerGetAutocompleteV2_EFILTERACTIVE_ToString(EFILTERACTIVE)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function customerGetAutocompleteV2_EFILTERACTIVE_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e customerGetAutocompleteV2_EFILTERACTIVE_parseFromJSON(cJSON* EFILTERACTIVEJSON) {
    ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e EFILTERACTIVEVariable = 0;
    cJSON *EFILTERACTIVEVar = cJSON_GetObjectItemCaseSensitive(EFILTERACTIVEJSON, "eFilterActive");
    if(!cJSON_IsString(EFILTERACTIVEVar) || (EFILTERACTIVEVar->valuestring == NULL))
    {
        goto end;
    }
    EFILTERACTIVEVariable = customerGetAutocompleteV2_EFILTERACTIVE_FromString(EFILTERACTIVEVar->valuestring);
    return EFILTERACTIVEVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectCustomerAPI_customerGetAutocompleteV2

static char* customerGetAutocompleteV2__ToString(ezmax_api_definition__full_customerGetAutocompleteV2_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_customerGetAutocompleteV2_Accept-Language_e customerGetAutocompleteV2__FromString(char* ){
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
// Function customerGetAutocompleteV2__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *customerGetAutocompleteV2__convertToJSON(ezmax_api_definition__full_customerGetAutocompleteV2_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function customerGetAutocompleteV2__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_customerGetAutocompleteV2_Accept-Language_e customerGetAutocompleteV2__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_customerGetAutocompleteV2_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/


// Download multiples attachments from a Customer
//
binary_t*
ObjectCustomerAPI_customerBatchDownloadV1(apiClient_t *apiClient, int *pkiCustomerID, customer_batch_download_v1_request_t *customer_batch_download_v1_request)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/batchDownload");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);




    // Body Param
    cJSON *localVarSingleItemJSON_customer_batch_download_v1_request = NULL;
    if (customer_batch_download_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_customer_batch_download_v1_request = customer_batch_download_v1_request_convertToJSON(customer_batch_download_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_customer_batch_download_v1_request);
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
    free(localVarToReplace_pkiCustomerID);
    if (localVarSingleItemJSON_customer_batch_download_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_customer_batch_download_v1_request);
        localVarSingleItemJSON_customer_batch_download_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Customer's attachments
//
customer_get_attachments_v1_response_t*
ObjectCustomerAPI_customerGetAttachmentsV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getAttachments");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_attachments_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_attachments_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Customers and IDs
//
// Get the list of Customer to be used in a dropdown or autocomplete control.
//
customer_get_autocomplete_v2_response_t*
ObjectCustomerAPI_customerGetAutocompleteV2(apiClient_t *apiClient, ezmax_api_definition__full_customerGetAutocompleteV2_sSelector_e sSelector, ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e eFilterActive, char *sQuery, header_accept_language_e Accept_Language)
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
    char *localVarPath = strdup("/2/object/customer/getAutocomplete/{sSelector}");

    if(!sSelector)
        goto end;


    // Path Params
    long sizeOfPathParams_sSelector = strlen(customerGetAutocompleteV2_SSELECTOR_ToString(sSelector))+3 + sizeof("{ sSelector }") - 1;
    if(sSelector == 0) {
        goto end;
    }
    char* localVarToReplace_sSelector = malloc(sizeOfPathParams_sSelector);
    sprintf(localVarToReplace_sSelector, "{%s}", "sSelector");

    localVarPath = strReplace(localVarPath, localVarToReplace_sSelector, customerGetAutocompleteV2_SSELECTOR_ToString(sSelector));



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
    ezmax_api_definition__full_customerGetAutocompleteV2_eFilterActive_e valueQuery_eFilterActive ;
    keyValuePair_t *keyPairQuery_eFilterActive = 0;
    if (eFilterActive)
    {
        keyQuery_eFilterActive = strdup("eFilterActive");
        valueQuery_eFilterActive = (eFilterActive);
        keyPairQuery_eFilterActive = keyValuePair_create(keyQuery_eFilterActive, strdup(customerGetAutocompleteV2_EFILTERACTIVE_ToString(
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
    customer_get_autocomplete_v2_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_autocomplete_v2_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
customer_get_communication_count_v1_response_t*
ObjectCustomerAPI_customerGetCommunicationCountV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getCommunicationCount");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_communication_count_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_communication_count_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication list
//
customer_get_communication_list_v1_response_t*
ObjectCustomerAPI_customerGetCommunicationListV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getCommunicationList");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_communication_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_communication_list_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication recipients
//
customer_get_communicationrecipients_v1_response_t*
ObjectCustomerAPI_customerGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getCommunicationrecipients");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_communicationrecipients_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_communicationrecipients_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication senders
//
customer_get_communicationsenders_v1_response_t*
ObjectCustomerAPI_customerGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getCommunicationsenders");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_communicationsenders_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_communicationsenders_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Document type checklist
//
customer_get_documenttypechecklist_v1_response_t*
ObjectCustomerAPI_customerGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_documenttypechecklist_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve an existing Customer
//
// 
//
customer_get_object_v2_response_t*
ObjectCustomerAPI_customerGetObjectV2(apiClient_t *apiClient, int *pkiCustomerID)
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
    char *localVarPath = strdup("/2/object/customer/{pkiCustomerID}");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);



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
    customer_get_object_v2_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_get_object_v2_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Import attachments into the Customer
//
// 
//
customer_import_into_edm_v1_response_t*
ObjectCustomerAPI_customerImportIntoEDMV1(apiClient_t *apiClient, int *pkiCustomerID, customer_import_into_edm_v1_request_t *customer_import_into_edm_v1_request)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/importIntoEDM");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);




    // Body Param
    cJSON *localVarSingleItemJSON_customer_import_into_edm_v1_request = NULL;
    if (customer_import_into_edm_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_customer_import_into_edm_v1_request = customer_import_into_edm_v1_request_convertToJSON(customer_import_into_edm_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_customer_import_into_edm_v1_request);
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
    customer_import_into_edm_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_import_into_edm_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
    if (localVarSingleItemJSON_customer_import_into_edm_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_customer_import_into_edm_v1_request);
        localVarSingleItemJSON_customer_import_into_edm_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
customer_sync_documenttypechecklist_v1_response_t*
ObjectCustomerAPI_customerSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomerID, object_t *body)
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
    char *localVarPath = strdup("/1/object/customer/{pkiCustomerID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCustomerID =  + sizeof("{ pkiCustomerID }") - 1;
    if(pkiCustomerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomerID = malloc(sizeOfPathParams_pkiCustomerID);
    snprintf(localVarToReplace_pkiCustomerID, sizeOfPathParams_pkiCustomerID, "{%s}", "pkiCustomerID");

    char localVarBuff_pkiCustomerID[256];
    snprintf(localVarBuff_pkiCustomerID, sizeof localVarBuff_pkiCustomerID, "%ld", (long)*pkiCustomerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomerID, localVarBuff_pkiCustomerID);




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
    customer_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customer_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectCustomerAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomerID);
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

