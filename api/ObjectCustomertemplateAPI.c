#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectCustomertemplateAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21


// Retrieve Document type checklist
//
customertemplate_get_documenttypechecklist_v1_response_t*
ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID)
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
    char *localVarPath = strdup("/1/object/customertemplate/{pkiCustomertemplateID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCustomertemplateID =  + sizeof("{ pkiCustomertemplateID }") - 1;
    if(pkiCustomertemplateID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomertemplateID = malloc(sizeOfPathParams_pkiCustomertemplateID);
    snprintf(localVarToReplace_pkiCustomertemplateID, sizeOfPathParams_pkiCustomertemplateID, "{%s}", "pkiCustomertemplateID");

    char localVarBuff_pkiCustomertemplateID[256];
    snprintf(localVarBuff_pkiCustomertemplateID, sizeof localVarBuff_pkiCustomertemplateID, "%ld", (long)*pkiCustomertemplateID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomertemplateID, localVarBuff_pkiCustomertemplateID);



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
    customertemplate_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomertemplateAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customertemplate_get_documenttypechecklist_v1_response_parseFromJSON(ObjectCustomertemplateAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomertemplateAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomertemplateID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
customertemplate_sync_documenttypechecklist_v1_response_t*
ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID, object_t *body)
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
    char *localVarPath = strdup("/1/object/customertemplate/{pkiCustomertemplateID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiCustomertemplateID =  + sizeof("{ pkiCustomertemplateID }") - 1;
    if(pkiCustomertemplateID == 0){
        goto end;
    }
    char* localVarToReplace_pkiCustomertemplateID = malloc(sizeOfPathParams_pkiCustomertemplateID);
    snprintf(localVarToReplace_pkiCustomertemplateID, sizeOfPathParams_pkiCustomertemplateID, "{%s}", "pkiCustomertemplateID");

    char localVarBuff_pkiCustomertemplateID[256];
    snprintf(localVarBuff_pkiCustomertemplateID, sizeof localVarBuff_pkiCustomertemplateID, "%ld", (long)*pkiCustomertemplateID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiCustomertemplateID, localVarBuff_pkiCustomertemplateID);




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
    customertemplate_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectCustomertemplateAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = customertemplate_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectCustomertemplateAPIlocalVarJSON);
        cJSON_Delete(ObjectCustomertemplateAPIlocalVarJSON);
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
    free(localVarToReplace_pkiCustomertemplateID);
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

