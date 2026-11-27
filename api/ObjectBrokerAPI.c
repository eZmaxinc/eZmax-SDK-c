#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectBrokerAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21

// Functions for enum SSELECTOR for ObjectBrokerAPI_brokerGetAutocompleteV2

static char* brokerGetAutocompleteV2_SSELECTOR_ToString(ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e SSELECTOR){
    char *SSELECTORArray[] =  { "NULL", "All" };
    return SSELECTORArray[SSELECTOR];
}

static ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e brokerGetAutocompleteV2_SSELECTOR_FromString(char* SSELECTOR){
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
// Function brokerGetAutocompleteV2_SSELECTOR_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *brokerGetAutocompleteV2_SSELECTOR_convertToJSON(ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e SSELECTOR) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "sSelector", brokerGetAutocompleteV2_SSELECTOR_ToString(SSELECTOR)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function brokerGetAutocompleteV2_SSELECTOR_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e brokerGetAutocompleteV2_SSELECTOR_parseFromJSON(cJSON* SSELECTORJSON) {
    ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e SSELECTORVariable = 0;
    cJSON *SSELECTORVar = cJSON_GetObjectItemCaseSensitive(SSELECTORJSON, "sSelector");
    if(!cJSON_IsString(SSELECTORVar) || (SSELECTORVar->valuestring == NULL))
    {
        goto end;
    }
    SSELECTORVariable = brokerGetAutocompleteV2_SSELECTOR_FromString(SSELECTORVar->valuestring);
    return SSELECTORVariable;
end:
    return 0;
}
*/

// Functions for enum EFILTERACTIVE for ObjectBrokerAPI_brokerGetAutocompleteV2

static char* brokerGetAutocompleteV2_EFILTERACTIVE_ToString(ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e EFILTERACTIVE){
    char *EFILTERACTIVEArray[] =  { "NULL", "All", "Active", "Inactive" };
    return EFILTERACTIVEArray[EFILTERACTIVE];
}

static ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e brokerGetAutocompleteV2_EFILTERACTIVE_FromString(char* EFILTERACTIVE){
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
// Function brokerGetAutocompleteV2_EFILTERACTIVE_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *brokerGetAutocompleteV2_EFILTERACTIVE_convertToJSON(ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e EFILTERACTIVE) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eFilterActive", brokerGetAutocompleteV2_EFILTERACTIVE_ToString(EFILTERACTIVE)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function brokerGetAutocompleteV2_EFILTERACTIVE_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e brokerGetAutocompleteV2_EFILTERACTIVE_parseFromJSON(cJSON* EFILTERACTIVEJSON) {
    ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e EFILTERACTIVEVariable = 0;
    cJSON *EFILTERACTIVEVar = cJSON_GetObjectItemCaseSensitive(EFILTERACTIVEJSON, "eFilterActive");
    if(!cJSON_IsString(EFILTERACTIVEVar) || (EFILTERACTIVEVar->valuestring == NULL))
    {
        goto end;
    }
    EFILTERACTIVEVariable = brokerGetAutocompleteV2_EFILTERACTIVE_FromString(EFILTERACTIVEVar->valuestring);
    return EFILTERACTIVEVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectBrokerAPI_brokerGetAutocompleteV2

static char* brokerGetAutocompleteV2__ToString(ezmax_api_definition__full_brokerGetAutocompleteV2_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_brokerGetAutocompleteV2_Accept-Language_e brokerGetAutocompleteV2__FromString(char* ){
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
// Function brokerGetAutocompleteV2__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *brokerGetAutocompleteV2__convertToJSON(ezmax_api_definition__full_brokerGetAutocompleteV2_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function brokerGetAutocompleteV2__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_brokerGetAutocompleteV2_Accept-Language_e brokerGetAutocompleteV2__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_brokerGetAutocompleteV2_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/

// Functions for enum EORDERBY for ObjectBrokerAPI_brokerGetListV1

static char* brokerGetListV1_EORDERBY_ToString(ezmax_api_definition__full_brokerGetListV1_eOrderBy_e EORDERBY){
    char *EORDERBYArray[] =  { "NULL", "pkiBrokerID_ASC", "pkiBrokerID_DESC", "fkiDepartmentID_ASC", "fkiDepartmentID_DESC", "sDepartmentNameX_ASC", "sDepartmentNameX_DESC", "sLanguageNameX_ASC", "sLanguageNameX_DESC", "fkiBrokertypeID_ASC", "fkiBrokertypeID_DESC", "sBrokertypeNameX_ASC", "sBrokertypeNameX_DESC", "sRealestateboardnumberNumber_ASC", "sRealestateboardnumberNumber_DESC", "sBrokerCode_ASC", "sBrokerCode_DESC", "iBrokerPhotocopiercode_ASC", "iBrokerPhotocopiercode_DESC", "iBrokerLongdistancecode_ASC", "iBrokerLongdistancecode_DESC", "sBrokerName_ASC", "sBrokerName_DESC", "iAgentBannernumber_ASC", "iAgentBannernumber_DESC", "sBrokerRealestateassociationlicense_ASC", "sBrokerRealestateassociationlicense_DESC", "dtBrokerHiredate_ASC", "dtBrokerHiredate_DESC", "dtBrokerLeavedate_ASC", "dtBrokerLeavedate_DESC", "bBrokerTranquillit_ASC", "bBrokerTranquillit_DESC", "bBrokerResidentiallicense_ASC", "bBrokerResidentiallicense_DESC", "bBrokerCommerciallicense_ASC", "bBrokerCommerciallicense_DESC", "bBrokerMortgagelicense_ASC", "bBrokerMortgagelicense_DESC", "bBrokerPaidbyofficetranquillit_ASC", "bBrokerPaidbyofficetranquillit_DESC", "dtBrokerFintraccertification_ASC", "dtBrokerFintraccertification_DESC", "sContactFirstname_ASC", "sContactFirstname_DESC", "sContactLastname_ASC", "sContactLastname_DESC", "dtContactBirthdate_ASC", "dtContactBirthdate_DESC", "sEmailAddress_ASC", "sEmailAddress_DESC", "sPhoneE164_ASC", "sPhoneE164_DESC", "sAddressCivic_ASC", "sAddressCivic_DESC", "sAddressStreet_ASC", "sAddressStreet_DESC", "sAddressSuite_ASC", "sAddressSuite_DESC", "sAddressCity_ASC", "sAddressCity_DESC", "sAddressZip_ASC", "sAddressZip_DESC", "sProvinceNameX_ASC", "sProvinceNameX_DESC", "sCountryNameX_ASC", "sCountryNameX_DESC", "bBrokerIsactive_ASC", "bBrokerIsactive_DESC" };
    return EORDERBYArray[EORDERBY];
}

static ezmax_api_definition__full_brokerGetListV1_eOrderBy_e brokerGetListV1_EORDERBY_FromString(char* EORDERBY){
    int stringToReturn = 0;
    char *EORDERBYArray[] =  { "NULL", "pkiBrokerID_ASC", "pkiBrokerID_DESC", "fkiDepartmentID_ASC", "fkiDepartmentID_DESC", "sDepartmentNameX_ASC", "sDepartmentNameX_DESC", "sLanguageNameX_ASC", "sLanguageNameX_DESC", "fkiBrokertypeID_ASC", "fkiBrokertypeID_DESC", "sBrokertypeNameX_ASC", "sBrokertypeNameX_DESC", "sRealestateboardnumberNumber_ASC", "sRealestateboardnumberNumber_DESC", "sBrokerCode_ASC", "sBrokerCode_DESC", "iBrokerPhotocopiercode_ASC", "iBrokerPhotocopiercode_DESC", "iBrokerLongdistancecode_ASC", "iBrokerLongdistancecode_DESC", "sBrokerName_ASC", "sBrokerName_DESC", "iAgentBannernumber_ASC", "iAgentBannernumber_DESC", "sBrokerRealestateassociationlicense_ASC", "sBrokerRealestateassociationlicense_DESC", "dtBrokerHiredate_ASC", "dtBrokerHiredate_DESC", "dtBrokerLeavedate_ASC", "dtBrokerLeavedate_DESC", "bBrokerTranquillit_ASC", "bBrokerTranquillit_DESC", "bBrokerResidentiallicense_ASC", "bBrokerResidentiallicense_DESC", "bBrokerCommerciallicense_ASC", "bBrokerCommerciallicense_DESC", "bBrokerMortgagelicense_ASC", "bBrokerMortgagelicense_DESC", "bBrokerPaidbyofficetranquillit_ASC", "bBrokerPaidbyofficetranquillit_DESC", "dtBrokerFintraccertification_ASC", "dtBrokerFintraccertification_DESC", "sContactFirstname_ASC", "sContactFirstname_DESC", "sContactLastname_ASC", "sContactLastname_DESC", "dtContactBirthdate_ASC", "dtContactBirthdate_DESC", "sEmailAddress_ASC", "sEmailAddress_DESC", "sPhoneE164_ASC", "sPhoneE164_DESC", "sAddressCivic_ASC", "sAddressCivic_DESC", "sAddressStreet_ASC", "sAddressStreet_DESC", "sAddressSuite_ASC", "sAddressSuite_DESC", "sAddressCity_ASC", "sAddressCity_DESC", "sAddressZip_ASC", "sAddressZip_DESC", "sProvinceNameX_ASC", "sProvinceNameX_DESC", "sCountryNameX_ASC", "sCountryNameX_DESC", "bBrokerIsactive_ASC", "bBrokerIsactive_DESC" };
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
// Function brokerGetListV1_EORDERBY_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *brokerGetListV1_EORDERBY_convertToJSON(ezmax_api_definition__full_brokerGetListV1_eOrderBy_e EORDERBY) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eOrderBy", brokerGetListV1_EORDERBY_ToString(EORDERBY)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function brokerGetListV1_EORDERBY_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_brokerGetListV1_eOrderBy_e brokerGetListV1_EORDERBY_parseFromJSON(cJSON* EORDERBYJSON) {
    ezmax_api_definition__full_brokerGetListV1_eOrderBy_e EORDERBYVariable = 0;
    cJSON *EORDERBYVar = cJSON_GetObjectItemCaseSensitive(EORDERBYJSON, "eOrderBy");
    if(!cJSON_IsString(EORDERBYVar) || (EORDERBYVar->valuestring == NULL))
    {
        goto end;
    }
    EORDERBYVariable = brokerGetListV1_EORDERBY_FromString(EORDERBYVar->valuestring);
    return EORDERBYVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectBrokerAPI_brokerGetListV1

static char* brokerGetListV1__ToString(ezmax_api_definition__full_brokerGetListV1_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_brokerGetListV1_Accept-Language_e brokerGetListV1__FromString(char* ){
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
// Function brokerGetListV1__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *brokerGetListV1__convertToJSON(ezmax_api_definition__full_brokerGetListV1_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function brokerGetListV1__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_brokerGetListV1_Accept-Language_e brokerGetListV1__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_brokerGetListV1_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/


// Download multiples attachments from a Broker
//
binary_t*
ObjectBrokerAPI_brokerBatchDownloadV1(apiClient_t *apiClient, int *pkiBrokerID, broker_batch_download_v1_request_t *broker_batch_download_v1_request)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/batchDownload");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);




    // Body Param
    cJSON *localVarSingleItemJSON_broker_batch_download_v1_request = NULL;
    if (broker_batch_download_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_broker_batch_download_v1_request = broker_batch_download_v1_request_convertToJSON(broker_batch_download_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_broker_batch_download_v1_request);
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
    free(localVarToReplace_pkiBrokerID);
    if (localVarSingleItemJSON_broker_batch_download_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_broker_batch_download_v1_request);
        localVarSingleItemJSON_broker_batch_download_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Broker's attachments
//
broker_get_attachments_v1_response_t*
ObjectBrokerAPI_brokerGetAttachmentsV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getAttachments");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_attachments_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_attachments_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Brokers and IDs
//
// Get the list of Broker to be used in a dropdown or autocomplete control.
//
broker_get_autocomplete_v2_response_t*
ObjectBrokerAPI_brokerGetAutocompleteV2(apiClient_t *apiClient, ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e sSelector, ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e eFilterActive, char *sQuery, header_accept_language_e Accept_Language)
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
    char *localVarPath = strdup("/2/object/broker/getAutocomplete/{sSelector}");

    if(!sSelector)
        goto end;


    // Path Params
    long sizeOfPathParams_sSelector = strlen(brokerGetAutocompleteV2_SSELECTOR_ToString(sSelector))+3 + sizeof("{ sSelector }") - 1;
    if(sSelector == 0) {
        goto end;
    }
    char* localVarToReplace_sSelector = malloc(sizeOfPathParams_sSelector);
    sprintf(localVarToReplace_sSelector, "{%s}", "sSelector");

    localVarPath = strReplace(localVarPath, localVarToReplace_sSelector, brokerGetAutocompleteV2_SSELECTOR_ToString(sSelector));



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
    ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e valueQuery_eFilterActive ;
    keyValuePair_t *keyPairQuery_eFilterActive = 0;
    if (eFilterActive)
    {
        keyQuery_eFilterActive = strdup("eFilterActive");
        valueQuery_eFilterActive = (eFilterActive);
        keyPairQuery_eFilterActive = keyValuePair_create(keyQuery_eFilterActive, strdup(brokerGetAutocompleteV2_EFILTERACTIVE_ToString(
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
    broker_get_autocomplete_v2_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_autocomplete_v2_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
broker_get_communication_count_v1_response_t*
ObjectBrokerAPI_brokerGetCommunicationCountV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getCommunicationCount");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_communication_count_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_communication_count_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication list
//
broker_get_communication_list_v1_response_t*
ObjectBrokerAPI_brokerGetCommunicationListV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getCommunicationList");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_communication_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_communication_list_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication recipients
//
broker_get_communicationrecipients_v1_response_t*
ObjectBrokerAPI_brokerGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getCommunicationrecipients");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_communicationrecipients_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_communicationrecipients_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication senders
//
broker_get_communicationsenders_v1_response_t*
ObjectBrokerAPI_brokerGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getCommunicationsenders");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_communicationsenders_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_communicationsenders_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Document type checklist
//
broker_get_documenttypechecklist_v1_response_t*
ObjectBrokerAPI_brokerGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBrokerID)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);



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
    broker_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_documenttypechecklist_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Broker list
//
// 
//
broker_get_list_v1_response_t*
ObjectBrokerAPI_brokerGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_brokerGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter)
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
    char *localVarPath = strdup("/1/object/broker/getList");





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
    ezmax_api_definition__full_brokerGetListV1_eOrderBy_e valueQuery_eOrderBy ;
    keyValuePair_t *keyPairQuery_eOrderBy = 0;
    if (eOrderBy)
    {
        keyQuery_eOrderBy = strdup("eOrderBy");
        valueQuery_eOrderBy = (eOrderBy);
        keyPairQuery_eOrderBy = keyValuePair_create(keyQuery_eOrderBy, strdup(brokerGetListV1_EORDERBY_ToString(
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
    broker_get_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_get_list_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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

// Import attachments into the Broker
//
// 
//
broker_import_into_edm_v1_response_t*
ObjectBrokerAPI_brokerImportIntoEDMV1(apiClient_t *apiClient, int *pkiBrokerID, broker_import_into_edm_v1_request_t *broker_import_into_edm_v1_request)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/importIntoEDM");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);




    // Body Param
    cJSON *localVarSingleItemJSON_broker_import_into_edm_v1_request = NULL;
    if (broker_import_into_edm_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_broker_import_into_edm_v1_request = broker_import_into_edm_v1_request_convertToJSON(broker_import_into_edm_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_broker_import_into_edm_v1_request);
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
    broker_import_into_edm_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_import_into_edm_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
    if (localVarSingleItemJSON_broker_import_into_edm_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_broker_import_into_edm_v1_request);
        localVarSingleItemJSON_broker_import_into_edm_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
broker_sync_documenttypechecklist_v1_response_t*
ObjectBrokerAPI_brokerSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBrokerID, object_t *body)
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
    char *localVarPath = strdup("/1/object/broker/{pkiBrokerID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiBrokerID =  + sizeof("{ pkiBrokerID }") - 1;
    if(pkiBrokerID == 0){
        goto end;
    }
    char* localVarToReplace_pkiBrokerID = malloc(sizeOfPathParams_pkiBrokerID);
    snprintf(localVarToReplace_pkiBrokerID, sizeOfPathParams_pkiBrokerID, "{%s}", "pkiBrokerID");

    char localVarBuff_pkiBrokerID[256];
    snprintf(localVarBuff_pkiBrokerID, sizeof localVarBuff_pkiBrokerID, "%ld", (long)*pkiBrokerID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiBrokerID, localVarBuff_pkiBrokerID);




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
    broker_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectBrokerAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = broker_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectBrokerAPIlocalVarJSON);
        cJSON_Delete(ObjectBrokerAPIlocalVarJSON);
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
    free(localVarToReplace_pkiBrokerID);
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

