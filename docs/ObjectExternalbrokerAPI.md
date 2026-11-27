# ObjectExternalbrokerAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectExternalbrokerAPI_externalbrokerBatchDownloadV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerBatchDownloadV1) | **POST** /1/object/externalbroker/{pkiExternalbrokerID}/batchDownload | Download multiples attachments from an Externalbroker
[**ObjectExternalbrokerAPI_externalbrokerGetAttachmentsV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetAttachmentsV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getAttachments | Retrieve Externalbroker&#39;s attachments
[**ObjectExternalbrokerAPI_externalbrokerGetCommunicationCountV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetCommunicationCountV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getCommunicationCount | Retrieve Communication count
[**ObjectExternalbrokerAPI_externalbrokerGetCommunicationListV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetCommunicationListV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getCommunicationList | Retrieve Communication list
[**ObjectExternalbrokerAPI_externalbrokerGetCommunicationrecipientsV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetCommunicationrecipientsV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getCommunicationrecipients | Retrieve Communication recipients
[**ObjectExternalbrokerAPI_externalbrokerGetCommunicationsendersV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetCommunicationsendersV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getCommunicationsenders | Retrieve Communication senders
[**ObjectExternalbrokerAPI_externalbrokerGetDocumenttypechecklistV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerGetDocumenttypechecklistV1) | **GET** /1/object/externalbroker/{pkiExternalbrokerID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectExternalbrokerAPI_externalbrokerImportIntoEDMV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerImportIntoEDMV1) | **POST** /1/object/externalbroker/{pkiExternalbrokerID}/importIntoEDM | Import attachments into the Externalbroker
[**ObjectExternalbrokerAPI_externalbrokerSyncDocumenttypechecklistV1**](ObjectExternalbrokerAPI.md#ObjectExternalbrokerAPI_externalbrokerSyncDocumenttypechecklistV1) | **POST** /1/object/externalbroker/{pkiExternalbrokerID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectExternalbrokerAPI_externalbrokerBatchDownloadV1**
```c
// Download multiples attachments from an Externalbroker
//
binary_t** ObjectExternalbrokerAPI_externalbrokerBatchDownloadV1(apiClient_t *apiClient, int *pkiExternalbrokerID, externalbroker_batch_download_v1_request_t *externalbroker_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 
**externalbroker_batch_download_v1_request** | **[externalbroker_batch_download_v1_request_t](externalbroker_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetAttachmentsV1**
```c
// Retrieve Externalbroker's attachments
//
externalbroker_get_attachments_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetAttachmentsV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_attachments_v1_response_t](externalbroker_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetCommunicationCountV1**
```c
// Retrieve Communication count
//
externalbroker_get_communication_count_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetCommunicationCountV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_communication_count_v1_response_t](externalbroker_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetCommunicationListV1**
```c
// Retrieve Communication list
//
externalbroker_get_communication_list_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetCommunicationListV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_communication_list_v1_response_t](externalbroker_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetCommunicationrecipientsV1**
```c
// Retrieve Communication recipients
//
externalbroker_get_communicationrecipients_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_communicationrecipients_v1_response_t](externalbroker_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetCommunicationsendersV1**
```c
// Retrieve Communication senders
//
externalbroker_get_communicationsenders_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_communicationsenders_v1_response_t](externalbroker_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
externalbroker_get_documenttypechecklist_v1_response_t* ObjectExternalbrokerAPI_externalbrokerGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiExternalbrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 

### Return type

[externalbroker_get_documenttypechecklist_v1_response_t](externalbroker_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerImportIntoEDMV1**
```c
// Import attachments into the Externalbroker
//
// 
//
externalbroker_import_into_edm_v1_response_t* ObjectExternalbrokerAPI_externalbrokerImportIntoEDMV1(apiClient_t *apiClient, int *pkiExternalbrokerID, externalbroker_import_into_edm_v1_request_t *externalbroker_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 
**externalbroker_import_into_edm_v1_request** | **[externalbroker_import_into_edm_v1_request_t](externalbroker_import_into_edm_v1_request.md) \*** |  | 

### Return type

[externalbroker_import_into_edm_v1_response_t](externalbroker_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectExternalbrokerAPI_externalbrokerSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
externalbroker_sync_documenttypechecklist_v1_response_t* ObjectExternalbrokerAPI_externalbrokerSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiExternalbrokerID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiExternalbrokerID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[externalbroker_sync_documenttypechecklist_v1_response_t](externalbroker_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

