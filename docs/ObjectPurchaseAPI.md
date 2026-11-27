# ObjectPurchaseAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectPurchaseAPI_purchaseBatchDownloadV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseBatchDownloadV1) | **POST** /1/object/purchase/{pkiPurchaseID}/batchDownload | Download multiples attachments from a Purchase
[**ObjectPurchaseAPI_purchaseGetAttachmentsV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetAttachmentsV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getAttachments | Retrieve Purchase&#39;s attachments
[**ObjectPurchaseAPI_purchaseGetCommunicationCountV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetCommunicationCountV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getCommunicationCount | Retrieve Communication count
[**ObjectPurchaseAPI_purchaseGetCommunicationListV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetCommunicationListV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getCommunicationList | Retrieve Communication list
[**ObjectPurchaseAPI_purchaseGetCommunicationrecipientsV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetCommunicationrecipientsV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getCommunicationrecipients | Retrieve Communication recipients
[**ObjectPurchaseAPI_purchaseGetCommunicationsendersV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetCommunicationsendersV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getCommunicationsenders | Retrieve Communication senders
[**ObjectPurchaseAPI_purchaseGetDocumenttypechecklistV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetDocumenttypechecklistV1) | **GET** /1/object/purchase/{pkiPurchaseID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectPurchaseAPI_purchaseGetListV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseGetListV1) | **GET** /1/object/purchase/getList | Retrieve Purchase list
[**ObjectPurchaseAPI_purchaseImportIntoEDMV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseImportIntoEDMV1) | **POST** /1/object/purchase/{pkiPurchaseID}/importIntoEDM | Import attachments into the Purchase
[**ObjectPurchaseAPI_purchaseSyncDocumenttypechecklistV1**](ObjectPurchaseAPI.md#ObjectPurchaseAPI_purchaseSyncDocumenttypechecklistV1) | **POST** /1/object/purchase/{pkiPurchaseID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectPurchaseAPI_purchaseBatchDownloadV1**
```c
// Download multiples attachments from a Purchase
//
binary_t** ObjectPurchaseAPI_purchaseBatchDownloadV1(apiClient_t *apiClient, int *pkiPurchaseID, purchase_batch_download_v1_request_t *purchase_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 
**purchase_batch_download_v1_request** | **[purchase_batch_download_v1_request_t](purchase_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetAttachmentsV1**
```c
// Retrieve Purchase's attachments
//
purchase_get_attachments_v1_response_t* ObjectPurchaseAPI_purchaseGetAttachmentsV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_attachments_v1_response_t](purchase_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetCommunicationCountV1**
```c
// Retrieve Communication count
//
purchase_get_communication_count_v1_response_t* ObjectPurchaseAPI_purchaseGetCommunicationCountV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_communication_count_v1_response_t](purchase_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetCommunicationListV1**
```c
// Retrieve Communication list
//
purchase_get_communication_list_v1_response_t* ObjectPurchaseAPI_purchaseGetCommunicationListV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_communication_list_v1_response_t](purchase_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetCommunicationrecipientsV1**
```c
// Retrieve Communication recipients
//
purchase_get_communicationrecipients_v1_response_t* ObjectPurchaseAPI_purchaseGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_communicationrecipients_v1_response_t](purchase_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetCommunicationsendersV1**
```c
// Retrieve Communication senders
//
purchase_get_communicationsenders_v1_response_t* ObjectPurchaseAPI_purchaseGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_communicationsenders_v1_response_t](purchase_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
purchase_get_documenttypechecklist_v1_response_t* ObjectPurchaseAPI_purchaseGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiPurchaseID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 

### Return type

[purchase_get_documenttypechecklist_v1_response_t](purchase_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseGetListV1**
```c
// Retrieve Purchase list
//
// 
//
purchase_get_list_v1_response_t* ObjectPurchaseAPI_purchaseGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_purchaseGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_purchaseGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[purchase_get_list_v1_response_t](purchase_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseImportIntoEDMV1**
```c
// Import attachments into the Purchase
//
purchase_import_into_edm_v1_response_t* ObjectPurchaseAPI_purchaseImportIntoEDMV1(apiClient_t *apiClient, int *pkiPurchaseID, purchase_import_into_edm_v1_request_t *purchase_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 
**purchase_import_into_edm_v1_request** | **[purchase_import_into_edm_v1_request_t](purchase_import_into_edm_v1_request.md) \*** |  | 

### Return type

[purchase_import_into_edm_v1_response_t](purchase_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectPurchaseAPI_purchaseSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
purchase_sync_documenttypechecklist_v1_response_t* ObjectPurchaseAPI_purchaseSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiPurchaseID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiPurchaseID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[purchase_sync_documenttypechecklist_v1_response_t](purchase_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

