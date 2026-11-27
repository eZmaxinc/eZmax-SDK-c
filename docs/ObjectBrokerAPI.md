# ObjectBrokerAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectBrokerAPI_brokerBatchDownloadV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerBatchDownloadV1) | **POST** /1/object/broker/{pkiBrokerID}/batchDownload | Download multiples attachments from a Broker
[**ObjectBrokerAPI_brokerGetAttachmentsV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetAttachmentsV1) | **GET** /1/object/broker/{pkiBrokerID}/getAttachments | Retrieve Broker&#39;s attachments
[**ObjectBrokerAPI_brokerGetAutocompleteV2**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetAutocompleteV2) | **GET** /2/object/broker/getAutocomplete/{sSelector} | Retrieve Brokers and IDs
[**ObjectBrokerAPI_brokerGetCommunicationCountV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetCommunicationCountV1) | **GET** /1/object/broker/{pkiBrokerID}/getCommunicationCount | Retrieve Communication count
[**ObjectBrokerAPI_brokerGetCommunicationListV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetCommunicationListV1) | **GET** /1/object/broker/{pkiBrokerID}/getCommunicationList | Retrieve Communication list
[**ObjectBrokerAPI_brokerGetCommunicationrecipientsV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetCommunicationrecipientsV1) | **GET** /1/object/broker/{pkiBrokerID}/getCommunicationrecipients | Retrieve Communication recipients
[**ObjectBrokerAPI_brokerGetCommunicationsendersV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetCommunicationsendersV1) | **GET** /1/object/broker/{pkiBrokerID}/getCommunicationsenders | Retrieve Communication senders
[**ObjectBrokerAPI_brokerGetDocumenttypechecklistV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetDocumenttypechecklistV1) | **GET** /1/object/broker/{pkiBrokerID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectBrokerAPI_brokerGetListV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerGetListV1) | **GET** /1/object/broker/getList | Retrieve Broker list
[**ObjectBrokerAPI_brokerImportIntoEDMV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerImportIntoEDMV1) | **POST** /1/object/broker/{pkiBrokerID}/importIntoEDM | Import attachments into the Broker
[**ObjectBrokerAPI_brokerSyncDocumenttypechecklistV1**](ObjectBrokerAPI.md#ObjectBrokerAPI_brokerSyncDocumenttypechecklistV1) | **POST** /1/object/broker/{pkiBrokerID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectBrokerAPI_brokerBatchDownloadV1**
```c
// Download multiples attachments from a Broker
//
binary_t** ObjectBrokerAPI_brokerBatchDownloadV1(apiClient_t *apiClient, int *pkiBrokerID, broker_batch_download_v1_request_t *broker_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 
**broker_batch_download_v1_request** | **[broker_batch_download_v1_request_t](broker_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetAttachmentsV1**
```c
// Retrieve Broker's attachments
//
broker_get_attachments_v1_response_t* ObjectBrokerAPI_brokerGetAttachmentsV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_attachments_v1_response_t](broker_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetAutocompleteV2**
```c
// Retrieve Brokers and IDs
//
// Get the list of Broker to be used in a dropdown or autocomplete control.
//
broker_get_autocomplete_v2_response_t* ObjectBrokerAPI_brokerGetAutocompleteV2(apiClient_t *apiClient, ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e sSelector, ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e eFilterActive, char *sQuery, header_accept_language_e Accept_Language);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**sSelector** | **ezmax_api_definition__full_brokerGetAutocompleteV2_sSelector_e** | The type of Brokers to return | 
**eFilterActive** | **ezmax_api_definition__full_brokerGetAutocompleteV2_eFilterActive_e** | Specify which results we want to display. | [optional] [default to &#39;Active&#39;]
**sQuery** | **char \*** | Allow to filter the returned results | [optional] 
**Accept_Language** | **header_accept_language_e** |  | [optional] 

### Return type

[broker_get_autocomplete_v2_response_t](broker_get_autocomplete_v2_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetCommunicationCountV1**
```c
// Retrieve Communication count
//
broker_get_communication_count_v1_response_t* ObjectBrokerAPI_brokerGetCommunicationCountV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_communication_count_v1_response_t](broker_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetCommunicationListV1**
```c
// Retrieve Communication list
//
broker_get_communication_list_v1_response_t* ObjectBrokerAPI_brokerGetCommunicationListV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_communication_list_v1_response_t](broker_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetCommunicationrecipientsV1**
```c
// Retrieve Communication recipients
//
broker_get_communicationrecipients_v1_response_t* ObjectBrokerAPI_brokerGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_communicationrecipients_v1_response_t](broker_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetCommunicationsendersV1**
```c
// Retrieve Communication senders
//
broker_get_communicationsenders_v1_response_t* ObjectBrokerAPI_brokerGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_communicationsenders_v1_response_t](broker_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
broker_get_documenttypechecklist_v1_response_t* ObjectBrokerAPI_brokerGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBrokerID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 

### Return type

[broker_get_documenttypechecklist_v1_response_t](broker_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerGetListV1**
```c
// Retrieve Broker list
//
// 
//
broker_get_list_v1_response_t* ObjectBrokerAPI_brokerGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_brokerGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_brokerGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[broker_get_list_v1_response_t](broker_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerImportIntoEDMV1**
```c
// Import attachments into the Broker
//
// 
//
broker_import_into_edm_v1_response_t* ObjectBrokerAPI_brokerImportIntoEDMV1(apiClient_t *apiClient, int *pkiBrokerID, broker_import_into_edm_v1_request_t *broker_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 
**broker_import_into_edm_v1_request** | **[broker_import_into_edm_v1_request_t](broker_import_into_edm_v1_request.md) \*** |  | 

### Return type

[broker_import_into_edm_v1_response_t](broker_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectBrokerAPI_brokerSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
broker_sync_documenttypechecklist_v1_response_t* ObjectBrokerAPI_brokerSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiBrokerID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiBrokerID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[broker_sync_documenttypechecklist_v1_response_t](broker_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

