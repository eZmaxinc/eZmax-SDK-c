# ObjectEmployeeAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectEmployeeAPI_employeeBatchDownloadV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeBatchDownloadV1) | **POST** /1/object/employee/{pkiEmployeeID}/batchDownload | Download multiples attachments from a Employee
[**ObjectEmployeeAPI_employeeGetAttachmentsV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetAttachmentsV1) | **GET** /1/object/employee/{pkiEmployeeID}/getAttachments | Retrieve Employee&#39;s attachments
[**ObjectEmployeeAPI_employeeGetCommunicationCountV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetCommunicationCountV1) | **GET** /1/object/employee/{pkiEmployeeID}/getCommunicationCount | Retrieve Communication count
[**ObjectEmployeeAPI_employeeGetCommunicationListV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetCommunicationListV1) | **GET** /1/object/employee/{pkiEmployeeID}/getCommunicationList | Retrieve Communication list
[**ObjectEmployeeAPI_employeeGetCommunicationrecipientsV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetCommunicationrecipientsV1) | **GET** /1/object/employee/{pkiEmployeeID}/getCommunicationrecipients | Retrieve Communication recipients
[**ObjectEmployeeAPI_employeeGetCommunicationsendersV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetCommunicationsendersV1) | **GET** /1/object/employee/{pkiEmployeeID}/getCommunicationsenders | Retrieve Communication senders
[**ObjectEmployeeAPI_employeeGetDocumenttypechecklistV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetDocumenttypechecklistV1) | **GET** /1/object/employee/{pkiEmployeeID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectEmployeeAPI_employeeGetListV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeGetListV1) | **GET** /1/object/employee/getList | Retrieve Employee list
[**ObjectEmployeeAPI_employeeImportIntoEDMV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeImportIntoEDMV1) | **POST** /1/object/employee/{pkiEmployeeID}/importIntoEDM | Import attachments into the Employee
[**ObjectEmployeeAPI_employeeSyncDocumenttypechecklistV1**](ObjectEmployeeAPI.md#ObjectEmployeeAPI_employeeSyncDocumenttypechecklistV1) | **POST** /1/object/employee/{pkiEmployeeID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectEmployeeAPI_employeeBatchDownloadV1**
```c
// Download multiples attachments from a Employee
//
binary_t** ObjectEmployeeAPI_employeeBatchDownloadV1(apiClient_t *apiClient, int *pkiEmployeeID, employee_batch_download_v1_request_t *employee_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 
**employee_batch_download_v1_request** | **[employee_batch_download_v1_request_t](employee_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetAttachmentsV1**
```c
// Retrieve Employee's attachments
//
employee_get_attachments_v1_response_t* ObjectEmployeeAPI_employeeGetAttachmentsV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_attachments_v1_response_t](employee_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetCommunicationCountV1**
```c
// Retrieve Communication count
//
employee_get_communication_count_v1_response_t* ObjectEmployeeAPI_employeeGetCommunicationCountV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_communication_count_v1_response_t](employee_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetCommunicationListV1**
```c
// Retrieve Communication list
//
employee_get_communication_list_v1_response_t* ObjectEmployeeAPI_employeeGetCommunicationListV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_communication_list_v1_response_t](employee_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetCommunicationrecipientsV1**
```c
// Retrieve Communication recipients
//
employee_get_communicationrecipients_v1_response_t* ObjectEmployeeAPI_employeeGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_communicationrecipients_v1_response_t](employee_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetCommunicationsendersV1**
```c
// Retrieve Communication senders
//
employee_get_communicationsenders_v1_response_t* ObjectEmployeeAPI_employeeGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_communicationsenders_v1_response_t](employee_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
employee_get_documenttypechecklist_v1_response_t* ObjectEmployeeAPI_employeeGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiEmployeeID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 

### Return type

[employee_get_documenttypechecklist_v1_response_t](employee_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeGetListV1**
```c
// Retrieve Employee list
//
// 
//
employee_get_list_v1_response_t* ObjectEmployeeAPI_employeeGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_employeeGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_employeeGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[employee_get_list_v1_response_t](employee_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeImportIntoEDMV1**
```c
// Import attachments into the Employee
//
// 
//
employee_import_into_edm_v1_response_t* ObjectEmployeeAPI_employeeImportIntoEDMV1(apiClient_t *apiClient, int *pkiEmployeeID, employee_import_into_edm_v1_request_t *employee_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 
**employee_import_into_edm_v1_request** | **[employee_import_into_edm_v1_request_t](employee_import_into_edm_v1_request.md) \*** |  | 

### Return type

[employee_import_into_edm_v1_response_t](employee_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEmployeeAPI_employeeSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
employee_sync_documenttypechecklist_v1_response_t* ObjectEmployeeAPI_employeeSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiEmployeeID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEmployeeID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[employee_sync_documenttypechecklist_v1_response_t](employee_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

