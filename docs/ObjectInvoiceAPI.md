# ObjectInvoiceAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectInvoiceAPI_invoiceBatchDownloadV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceBatchDownloadV1) | **POST** /1/object/invoice/{pkiInvoiceID}/batchDownload | Download multiples attachments from an Invoice
[**ObjectInvoiceAPI_invoiceGetAttachmentsV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetAttachmentsV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getAttachments | Retrieve Invoice&#39;s Attachments
[**ObjectInvoiceAPI_invoiceGetCommunicationCountV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetCommunicationCountV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getCommunicationCount | Retrieve Communication count
[**ObjectInvoiceAPI_invoiceGetCommunicationListV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetCommunicationListV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getCommunicationList | Retrieve Communication list
[**ObjectInvoiceAPI_invoiceGetCommunicationrecipientsV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetCommunicationrecipientsV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getCommunicationrecipients | Retrieve Invoice&#39;s Communicationrecipient
[**ObjectInvoiceAPI_invoiceGetCommunicationsendersV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetCommunicationsendersV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getCommunicationsenders | Retrieve Invoice&#39;s Communicationsender
[**ObjectInvoiceAPI_invoiceGetDocumenttypechecklistV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetDocumenttypechecklistV1) | **GET** /1/object/invoice/{pkiInvoiceID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectInvoiceAPI_invoiceGetListV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceGetListV1) | **GET** /1/object/invoice/getList | Retrieve Invoice list
[**ObjectInvoiceAPI_invoiceImportIntoEDMV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceImportIntoEDMV1) | **POST** /1/object/invoice/{pkiInvoiceID}/importIntoEDM | Import attachments into the Invoice
[**ObjectInvoiceAPI_invoiceSyncDocumenttypechecklistV1**](ObjectInvoiceAPI.md#ObjectInvoiceAPI_invoiceSyncDocumenttypechecklistV1) | **POST** /1/object/invoice/{pkiInvoiceID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectInvoiceAPI_invoiceBatchDownloadV1**
```c
// Download multiples attachments from an Invoice
//
binary_t** ObjectInvoiceAPI_invoiceBatchDownloadV1(apiClient_t *apiClient, int *pkiInvoiceID, invoice_batch_download_v1_request_t *invoice_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 
**invoice_batch_download_v1_request** | **[invoice_batch_download_v1_request_t](invoice_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetAttachmentsV1**
```c
// Retrieve Invoice's Attachments
//
// 
//
invoice_get_attachments_v1_response_t* ObjectInvoiceAPI_invoiceGetAttachmentsV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_attachments_v1_response_t](invoice_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetCommunicationCountV1**
```c
// Retrieve Communication count
//
// 
//
invoice_get_communication_count_v1_response_t* ObjectInvoiceAPI_invoiceGetCommunicationCountV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_communication_count_v1_response_t](invoice_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetCommunicationListV1**
```c
// Retrieve Communication list
//
// 
//
invoice_get_communication_list_v1_response_t* ObjectInvoiceAPI_invoiceGetCommunicationListV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_communication_list_v1_response_t](invoice_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetCommunicationrecipientsV1**
```c
// Retrieve Invoice's Communicationrecipient
//
// 
//
invoice_get_communicationrecipients_v1_response_t* ObjectInvoiceAPI_invoiceGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_communicationrecipients_v1_response_t](invoice_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetCommunicationsendersV1**
```c
// Retrieve Invoice's Communicationsender
//
// 
//
invoice_get_communicationsenders_v1_response_t* ObjectInvoiceAPI_invoiceGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_communicationsenders_v1_response_t](invoice_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
invoice_get_documenttypechecklist_v1_response_t* ObjectInvoiceAPI_invoiceGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInvoiceID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 

### Return type

[invoice_get_documenttypechecklist_v1_response_t](invoice_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceGetListV1**
```c
// Retrieve Invoice list
//
// Enum values that can be filtered in query parameter *sFilter*:  | Variable | Valid values | |---|---| | eInvoiceType | Commission<br>CommissionAdvance<br>Financed<br>Manual<br>Monthly |
//
invoice_get_list_v1_response_t* ObjectInvoiceAPI_invoiceGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_invoiceGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[invoice_get_list_v1_response_t](invoice_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceImportIntoEDMV1**
```c
// Import attachments into the Invoice
//
// 
//
invoice_import_into_edm_v1_response_t* ObjectInvoiceAPI_invoiceImportIntoEDMV1(apiClient_t *apiClient, int *pkiInvoiceID, invoice_import_into_edm_v1_request_t *invoice_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 
**invoice_import_into_edm_v1_request** | **[invoice_import_into_edm_v1_request_t](invoice_import_into_edm_v1_request.md) \*** |  | 

### Return type

[invoice_import_into_edm_v1_response_t](invoice_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInvoiceAPI_invoiceSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
invoice_sync_documenttypechecklist_v1_response_t* ObjectInvoiceAPI_invoiceSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInvoiceID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInvoiceID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[invoice_sync_documenttypechecklist_v1_response_t](invoice_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

