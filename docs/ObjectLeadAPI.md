# ObjectLeadAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectLeadAPI_leadBatchDownloadV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadBatchDownloadV1) | **POST** /1/object/lead/{pkiLeadID}/batchDownload | Download multiples attachments from a Lead
[**ObjectLeadAPI_leadGetAttachmentsV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetAttachmentsV1) | **GET** /1/object/lead/{pkiLeadID}/getAttachments | Retrieve Lead&#39;s attachments
[**ObjectLeadAPI_leadGetCommunicationCountV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetCommunicationCountV1) | **GET** /1/object/lead/{pkiLeadID}/getCommunicationCount | Retrieve Communication count
[**ObjectLeadAPI_leadGetCommunicationListV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetCommunicationListV1) | **GET** /1/object/lead/{pkiLeadID}/getCommunicationList | Retrieve Communication list
[**ObjectLeadAPI_leadGetCommunicationrecipientsV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetCommunicationrecipientsV1) | **GET** /1/object/lead/{pkiLeadID}/getCommunicationrecipients | Retrieve Communication recipients
[**ObjectLeadAPI_leadGetCommunicationsendersV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetCommunicationsendersV1) | **GET** /1/object/lead/{pkiLeadID}/getCommunicationsenders | Retrieve Communication senders
[**ObjectLeadAPI_leadGetDocumenttypechecklistV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetDocumenttypechecklistV1) | **GET** /1/object/lead/{pkiLeadID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectLeadAPI_leadGetListV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadGetListV1) | **GET** /1/object/lead/getList | Retrieve Lead list
[**ObjectLeadAPI_leadImportIntoEDMV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadImportIntoEDMV1) | **POST** /1/object/lead/{pkiLeadID}/importIntoEDM | Import attachments into the Lead
[**ObjectLeadAPI_leadSyncDocumenttypechecklistV1**](ObjectLeadAPI.md#ObjectLeadAPI_leadSyncDocumenttypechecklistV1) | **POST** /1/object/lead/{pkiLeadID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectLeadAPI_leadBatchDownloadV1**
```c
// Download multiples attachments from a Lead
//
binary_t** ObjectLeadAPI_leadBatchDownloadV1(apiClient_t *apiClient, int *pkiLeadID, lead_batch_download_v1_request_t *lead_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 
**lead_batch_download_v1_request** | **[lead_batch_download_v1_request_t](lead_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetAttachmentsV1**
```c
// Retrieve Lead's attachments
//
lead_get_attachments_v1_response_t* ObjectLeadAPI_leadGetAttachmentsV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_attachments_v1_response_t](lead_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetCommunicationCountV1**
```c
// Retrieve Communication count
//
lead_get_communication_count_v1_response_t* ObjectLeadAPI_leadGetCommunicationCountV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_communication_count_v1_response_t](lead_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetCommunicationListV1**
```c
// Retrieve Communication list
//
lead_get_communication_list_v1_response_t* ObjectLeadAPI_leadGetCommunicationListV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_communication_list_v1_response_t](lead_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetCommunicationrecipientsV1**
```c
// Retrieve Communication recipients
//
lead_get_communicationrecipients_v1_response_t* ObjectLeadAPI_leadGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_communicationrecipients_v1_response_t](lead_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetCommunicationsendersV1**
```c
// Retrieve Communication senders
//
lead_get_communicationsenders_v1_response_t* ObjectLeadAPI_leadGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_communicationsenders_v1_response_t](lead_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
lead_get_documenttypechecklist_v1_response_t* ObjectLeadAPI_leadGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiLeadID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 

### Return type

[lead_get_documenttypechecklist_v1_response_t](lead_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadGetListV1**
```c
// Retrieve Lead list
//
// Enum values that can be filtered in query parameter *sFilter*:  | Variable | Valid values | |---|---| | eLeadStatus | New<br>Dispatching<br>Assigned<br>Lost<br>Won |
//
lead_get_list_v1_response_t* ObjectLeadAPI_leadGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_leadGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_leadGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[lead_get_list_v1_response_t](lead_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadImportIntoEDMV1**
```c
// Import attachments into the Lead
//
// 
//
lead_import_into_edm_v1_response_t* ObjectLeadAPI_leadImportIntoEDMV1(apiClient_t *apiClient, int *pkiLeadID, lead_import_into_edm_v1_request_t *lead_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 
**lead_import_into_edm_v1_request** | **[lead_import_into_edm_v1_request_t](lead_import_into_edm_v1_request.md) \*** |  | 

### Return type

[lead_import_into_edm_v1_response_t](lead_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectLeadAPI_leadSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
lead_sync_documenttypechecklist_v1_response_t* ObjectLeadAPI_leadSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiLeadID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiLeadID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[lead_sync_documenttypechecklist_v1_response_t](lead_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

