#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectCommissionadvanceAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21


// Download multiples attachments from a Commission advance
//
binary_t*
ObjectCommissionadvanceAPI_commissionadvanceBatchDownloadV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, commissionadvance_batch_download_v1_request_t *commissionadvance_batch_download_v1_request)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/batchDownload");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);




    // Body Param
    cJSON *localVarSingleItemJSON_commissionadvance_batch_download_v1_request = NULL;
    if (commissionadvance_batch_download_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_commissionadvance_batch_download_v1_request = commissionadvance_batch_download_v1_request_convertToJSON(commissionadvance_batch_download_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_commissionadvance_batch_download_v1_request);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    if (localVarSingleItemJSON_commissionadvance_batch_download_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_commissionadvance_batch_download_v1_request);
        localVarSingleItemJSON_commissionadvance_batch_download_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Commissionadvance's attachments
//
commissionadvance_get_attachments_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetAttachmentsV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getAttachments");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_attachments_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_attachments_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication count
//
commissionadvance_get_communication_count_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationCountV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getCommunicationCount");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_communication_count_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_communication_count_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication list
//
commissionadvance_get_communication_list_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationListV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getCommunicationList");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_communication_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_communication_list_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication recipients
//
commissionadvance_get_communicationrecipients_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getCommunicationrecipients");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_communicationrecipients_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_communicationrecipients_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication senders
//
commissionadvance_get_communicationsenders_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getCommunicationsenders");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_communicationsenders_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_communicationsenders_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Document type checklist
//
commissionadvance_get_documenttypechecklist_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCommissionadvanceID)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);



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
    commissionadvance_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_get_documenttypechecklist_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Import attachments into the Commissionadvance
//
commissionadvance_import_into_edm_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceImportIntoEDMV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, commissionadvance_import_into_edm_v1_request_t *commissionadvance_import_into_edm_v1_request)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/importIntoEDM");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);




    // Body Param
    cJSON *localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request = NULL;
    if (commissionadvance_import_into_edm_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request = commissionadvance_import_into_edm_v1_request_convertToJSON(commissionadvance_import_into_edm_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request);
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
    commissionadvance_import_into_edm_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_import_into_edm_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
    if (localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request);
        localVarSingleItemJSON_commissionadvance_import_into_edm_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
commissionadvance_sync_documenttypechecklist_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, object_t *body)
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
    char *localVarPath = strdup("/1/object/commissionadvance/{pkiCommissionadvanceID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCommissionadvanceID =  + sizeof("{ pkiCommissionadvanceID }") - 1;
    if(pkiCommissionadvanceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCommissionadvanceID = malloc(sizeOfPathParams_pkiCommissionadvanceID);
    snprintf(localVarToReplace_pkiCommissionadvanceID, sizeOfPathParams_pkiCommissionadvanceID, "{%s}", "pkiCommissionadvanceID");

    char localVarBuff_pkiCommissionadvanceID[256];
    snprintf(localVarBuff_pkiCommissionadvanceID, sizeof localVarBuff_pkiCommissionadvanceID, "%ld", (long)*pkiCommissionadvanceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCommissionadvanceID, localVarBuff_pkiCommissionadvanceID);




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
    commissionadvance_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCommissionadvanceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = commissionadvance_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectCommissionadvanceAPIlocalVarJSON);
        cJSON_Delete(ObjectCommissionadvanceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCommissionadvanceID);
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

