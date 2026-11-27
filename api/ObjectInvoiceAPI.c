#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

#include "ObjectInvoiceAPI.h"

#define MAX_NUMBER_LENGTH 16
#define MAX_BUFFER_LENGTH 4096
#define MAX_NUMBER_LENGTH_LONG 21

// Functions for enum EORDERBY for ObjectInvoiceAPI_invoiceGetListV1

static char* invoiceGetListV1_EORDERBY_ToString(ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e EORDERBY){
    char *EORDERBYArray[] =  { "NULL", "pkiInvoiceID_ASC", "pkiInvoiceID_DESC", "fkiAgentID_ASC", "fkiAgentID_DESC", "fkiBrokerID_ASC", "fkiBrokerID_DESC", "fkiCustomerID_ASC", "fkiCustomerID_DESC", "fkiPeriodID_ASC", "fkiPeriodID_DESC", "sPeriodYYYYMM_ASC", "sPeriodYYYYMM_DESC", "bInvoiceIspaid_ASC", "bInvoiceIspaid_DESC", "dInvoiceTotal_ASC", "dInvoiceTotal_DESC", "dInvoicePaid_ASC", "dInvoicePaid_DESC", "dInvoiceBalance_ASC", "dInvoiceBalance_DESC", "dtInvoiceDate_ASC", "dtInvoiceDate_DESC", "eInvoiceType_ASC", "eInvoiceType_DESC", "sInvoiceNumber_ASC", "sInvoiceNumber_DESC", "sInvoiceRecipient_ASC", "sInvoiceRecipient_DESC" };
    return EORDERBYArray[EORDERBY];
}

static ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e invoiceGetListV1_EORDERBY_FromString(char* EORDERBY){
    int stringToReturn = 0;
    char *EORDERBYArray[] =  { "NULL", "pkiInvoiceID_ASC", "pkiInvoiceID_DESC", "fkiAgentID_ASC", "fkiAgentID_DESC", "fkiBrokerID_ASC", "fkiBrokerID_DESC", "fkiCustomerID_ASC", "fkiCustomerID_DESC", "fkiPeriodID_ASC", "fkiPeriodID_DESC", "sPeriodYYYYMM_ASC", "sPeriodYYYYMM_DESC", "bInvoiceIspaid_ASC", "bInvoiceIspaid_DESC", "dInvoiceTotal_ASC", "dInvoiceTotal_DESC", "dInvoicePaid_ASC", "dInvoicePaid_DESC", "dInvoiceBalance_ASC", "dInvoiceBalance_DESC", "dtInvoiceDate_ASC", "dtInvoiceDate_DESC", "eInvoiceType_ASC", "eInvoiceType_DESC", "sInvoiceNumber_ASC", "sInvoiceNumber_DESC", "sInvoiceRecipient_ASC", "sInvoiceRecipient_DESC" };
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
// Function invoiceGetListV1_EORDERBY_convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *invoiceGetListV1_EORDERBY_convertToJSON(ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e EORDERBY) {
    cJSON *item = cJSON_CreateObject();
    if(cJSON_AddStringToObject(item, "eOrderBy", invoiceGetListV1_EORDERBY_ToString(EORDERBY)) == NULL) {
        goto fail;
    }
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function invoiceGetListV1_EORDERBY_parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e invoiceGetListV1_EORDERBY_parseFromJSON(cJSON* EORDERBYJSON) {
    ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e EORDERBYVariable = 0;
    cJSON *EORDERBYVar = cJSON_GetObjectItemCaseSensitive(EORDERBYJSON, "eOrderBy");
    if(!cJSON_IsString(EORDERBYVar) || (EORDERBYVar->valuestring == NULL))
    {
        goto end;
    }
    EORDERBYVariable = invoiceGetListV1_EORDERBY_FromString(EORDERBYVar->valuestring);
    return EORDERBYVariable;
end:
    return 0;
}
*/

// Functions for enum  for ObjectInvoiceAPI_invoiceGetListV1

static char* invoiceGetListV1__ToString(ezmax_api_definition__full_invoiceGetListV1_Accept-Language_e ){
    char *Array[] =  { "NULL", "*", "en", "fr" };
    return Array[];
}

static ezmax_api_definition__full_invoiceGetListV1_Accept-Language_e invoiceGetListV1__FromString(char* ){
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
// Function invoiceGetListV1__convertToJSON is not currently used,
// since conversion to JSON passes through the conversion of the model, and ToString. The function is kept for future reference.
//
static cJSON *invoiceGetListV1__convertToJSON(ezmax_api_definition__full_invoiceGetListV1_Accept-Language_e ) {
    cJSON *item = cJSON_CreateObject();
    return item;
    fail:
    cJSON_Delete(item);
    return NULL;
}

// Function invoiceGetListV1__parseFromJSON is not currently used,
// since conversion from JSON passes through the conversion of the model, and FromString. The function is kept for future reference.
//
static ezmax_api_definition__full_invoiceGetListV1_Accept-Language_e invoiceGetListV1__parseFromJSON(cJSON* JSON) {
    ezmax_api_definition__full_invoiceGetListV1_Accept-Language_e Variable = 0;
    return Variable;
end:
    return 0;
}
*/


// Download multiples attachments from an Invoice
//
binary_t*
ObjectInvoiceAPI_invoiceBatchDownloadV1(apiClient_t *apiClient, int *pkiInvoiceID, invoice_batch_download_v1_request_t *invoice_batch_download_v1_request)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/batchDownload");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);




    // Body Param
    cJSON *localVarSingleItemJSON_invoice_batch_download_v1_request = NULL;
    if (invoice_batch_download_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_invoice_batch_download_v1_request = invoice_batch_download_v1_request_convertToJSON(invoice_batch_download_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_invoice_batch_download_v1_request);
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
    free(localVarToReplace_pkiInvoiceID);
    if (localVarSingleItemJSON_invoice_batch_download_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_invoice_batch_download_v1_request);
        localVarSingleItemJSON_invoice_batch_download_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Invoice's Attachments
//
// 
//
invoice_get_attachments_v1_response_t*
ObjectInvoiceAPI_invoiceGetAttachmentsV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getAttachments");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_attachments_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_attachments_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication count
//
// 
//
invoice_get_communication_count_v1_response_t*
ObjectInvoiceAPI_invoiceGetCommunicationCountV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getCommunicationCount");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_communication_count_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_communication_count_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Communication list
//
// 
//
invoice_get_communication_list_v1_response_t*
ObjectInvoiceAPI_invoiceGetCommunicationListV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getCommunicationList");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_communication_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_communication_list_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Invoice's Communicationrecipient
//
// 
//
invoice_get_communicationrecipients_v1_response_t*
ObjectInvoiceAPI_invoiceGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getCommunicationrecipients");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_communicationrecipients_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_communicationrecipients_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Invoice's Communicationsender
//
// 
//
invoice_get_communicationsenders_v1_response_t*
ObjectInvoiceAPI_invoiceGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getCommunicationsenders");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_communicationsenders_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_communicationsenders_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Document type checklist
//
invoice_get_documenttypechecklist_v1_response_t*
ObjectInvoiceAPI_invoiceGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInvoiceID)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/getDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);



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
    invoice_get_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_documenttypechecklist_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Retrieve Invoice list
//
// Enum values that can be filtered in query parameter *sFilter*:  | Variable | Valid values | |---|---| | eInvoiceType | Commission<br>CommissionAdvance<br>Financed<br>Manual<br>Monthly |
//
invoice_get_list_v1_response_t*
ObjectInvoiceAPI_invoiceGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter)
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
    char *localVarPath = strdup("/1/object/invoice/getList");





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
    ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e valueQuery_eOrderBy ;
    keyValuePair_t *keyPairQuery_eOrderBy = 0;
    if (eOrderBy)
    {
        keyQuery_eOrderBy = strdup("eOrderBy");
        valueQuery_eOrderBy = (eOrderBy);
        keyPairQuery_eOrderBy = keyValuePair_create(keyQuery_eOrderBy, strdup(invoiceGetListV1_EORDERBY_ToString(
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
    invoice_get_list_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_get_list_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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

// Import attachments into the Invoice
//
// 
//
invoice_import_into_edm_v1_response_t*
ObjectInvoiceAPI_invoiceImportIntoEDMV1(apiClient_t *apiClient, int *pkiInvoiceID, invoice_import_into_edm_v1_request_t *invoice_import_into_edm_v1_request)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/importIntoEDM");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);




    // Body Param
    cJSON *localVarSingleItemJSON_invoice_import_into_edm_v1_request = NULL;
    if (invoice_import_into_edm_v1_request != NULL)
    {
        //not string, not binary
        localVarSingleItemJSON_invoice_import_into_edm_v1_request = invoice_import_into_edm_v1_request_convertToJSON(invoice_import_into_edm_v1_request);
        localVarBodyParameters = cJSON_Print(localVarSingleItemJSON_invoice_import_into_edm_v1_request);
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
    invoice_import_into_edm_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_import_into_edm_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
    if (localVarSingleItemJSON_invoice_import_into_edm_v1_request) {
        cJSON_Delete(localVarSingleItemJSON_invoice_import_into_edm_v1_request);
        localVarSingleItemJSON_invoice_import_into_edm_v1_request = NULL;
    }
    free(localVarBodyParameters);
    return elementToReturn;
end:
    free(localVarPath);
    return NULL;

}

// Synchronize Document type checklist
//
invoice_sync_documenttypechecklist_v1_response_t*
ObjectInvoiceAPI_invoiceSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInvoiceID, object_t *body)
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
    char *localVarPath = strdup("/1/object/invoice/{pkiInvoiceID}/syncDocumenttypechecklist");



    // Path Params
    long sizeOfPathParams_pkiInvoiceID =  + sizeof("{ pkiInvoiceID }") - 1;
    if(pkiInvoiceID == 0){
        goto end;
    }
    char* localVarToReplace_pkiInvoiceID = malloc(sizeOfPathParams_pkiInvoiceID);
    snprintf(localVarToReplace_pkiInvoiceID, sizeOfPathParams_pkiInvoiceID, "{%s}", "pkiInvoiceID");

    char localVarBuff_pkiInvoiceID[256];
    snprintf(localVarBuff_pkiInvoiceID, sizeof localVarBuff_pkiInvoiceID, "%ld", (long)*pkiInvoiceID);

    localVarPath = strReplace(localVarPath, localVarToReplace_pkiInvoiceID, localVarBuff_pkiInvoiceID);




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
    invoice_sync_documenttypechecklist_v1_response_t *elementToReturn = NULL;
    if(apiClient->response_code >= 200 && apiClient->response_code < 300) {
        cJSON *ObjectInvoiceAPIlocalVarJSON = cJSON_Parse(apiClient->dataReceived);
        elementToReturn = invoice_sync_documenttypechecklist_v1_response_parseFromJSON(ObjectInvoiceAPIlocalVarJSON);
        cJSON_Delete(ObjectInvoiceAPIlocalVarJSON);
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
    free(localVarToReplace_pkiInvoiceID);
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

