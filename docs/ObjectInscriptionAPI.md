# ObjectInscriptionAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectInscriptionAPI_inscriptionBatchDownloadV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionBatchDownloadV1) | **POST** /1/object/inscription/{pkiInscriptionID}/batchDownload | Download multiples attachments from an Inscription
[**ObjectInscriptionAPI_inscriptionGetAttachmentsV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetAttachmentsV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getAttachments | Retrieve Inscription&#39;s Attachments
[**ObjectInscriptionAPI_inscriptionGetCommunicationCountV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetCommunicationCountV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getCommunicationCount | Retrieve Communication count
[**ObjectInscriptionAPI_inscriptionGetCommunicationListV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetCommunicationListV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getCommunicationList | Retrieve Communication list
[**ObjectInscriptionAPI_inscriptionGetCommunicationrecipientsV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetCommunicationrecipientsV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getCommunicationrecipients | Retrieve Inscription&#39;s Communicationrecipient
[**ObjectInscriptionAPI_inscriptionGetCommunicationsendersV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetCommunicationsendersV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getCommunicationsenders | Retrieve Inscription&#39;s Communicationsender
[**ObjectInscriptionAPI_inscriptionGetDocumenttypechecklistV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetDocumenttypechecklistV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectInscriptionAPI_inscriptionGetInscriptionnotauthenticatedsV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetInscriptionnotauthenticatedsV1) | **GET** /1/object/inscription/{pkiInscriptionID}/getInscriptionnotauthenticateds | Retrieve Inscription&#39;s Inscriptionnotauthenticated
[**ObjectInscriptionAPI_inscriptionGetListV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetListV1) | **GET** /1/object/inscription/getList | Retrieve Inscription list
[**ObjectInscriptionAPI_inscriptionGetObjectV2**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionGetObjectV2) | **GET** /2/object/inscription/{pkiInscriptionID} | Retrieve an existing Inscription
[**ObjectInscriptionAPI_inscriptionImportIntoEDMV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionImportIntoEDMV1) | **POST** /1/object/inscription/{pkiInscriptionID}/importIntoEDM | Import attachments into the Inscription
[**ObjectInscriptionAPI_inscriptionPrepareFilesTransferV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionPrepareFilesTransferV1) | **POST** /1/object/inscription/{pkiInscriptionID}/prepareFilesTransfer | Prepares file transfer into EDM
[**ObjectInscriptionAPI_inscriptionSyncDocumenttypechecklistV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionSyncDocumenttypechecklistV1) | **POST** /1/object/inscription/{pkiInscriptionID}/syncDocumenttypechecklist | Synchronize Document type checklist
[**ObjectInscriptionAPI_inscriptionSynchronizationDocumenttypeV1**](ObjectInscriptionAPI.md#ObjectInscriptionAPI_inscriptionSynchronizationDocumenttypeV1) | **POST** /1/object/inscription/{pkiInscriptionID}/synchronizationDocumenttype | Synchronization of the Documenttype in the Inscription


# **ObjectInscriptionAPI_inscriptionBatchDownloadV1**
```c
// Download multiples attachments from an Inscription
//
binary_t** ObjectInscriptionAPI_inscriptionBatchDownloadV1(apiClient_t *apiClient, int *pkiInscriptionID, inscription_batch_download_v1_request_t *inscription_batch_download_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 
**inscription_batch_download_v1_request** | **[inscription_batch_download_v1_request_t](inscription_batch_download_v1_request.md) \*** |  | 

### Return type

binary_t**



### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/zip, text/xml, application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetAttachmentsV1**
```c
// Retrieve Inscription's Attachments
//
// 
//
inscription_get_attachments_v1_response_t* ObjectInscriptionAPI_inscriptionGetAttachmentsV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_attachments_v1_response_t](inscription_get_attachments_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetCommunicationCountV1**
```c
// Retrieve Communication count
//
// 
//
inscription_get_communication_count_v1_response_t* ObjectInscriptionAPI_inscriptionGetCommunicationCountV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_communication_count_v1_response_t](inscription_get_communication_count_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetCommunicationListV1**
```c
// Retrieve Communication list
//
// 
//
inscription_get_communication_list_v1_response_t* ObjectInscriptionAPI_inscriptionGetCommunicationListV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_communication_list_v1_response_t](inscription_get_communication_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetCommunicationrecipientsV1**
```c
// Retrieve Inscription's Communicationrecipient
//
// 
//
inscription_get_communicationrecipients_v1_response_t* ObjectInscriptionAPI_inscriptionGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_communicationrecipients_v1_response_t](inscription_get_communicationrecipients_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetCommunicationsendersV1**
```c
// Retrieve Inscription's Communicationsender
//
// 
//
inscription_get_communicationsenders_v1_response_t* ObjectInscriptionAPI_inscriptionGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_communicationsenders_v1_response_t](inscription_get_communicationsenders_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
inscription_get_documenttypechecklist_v1_response_t* ObjectInscriptionAPI_inscriptionGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_documenttypechecklist_v1_response_t](inscription_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetInscriptionnotauthenticatedsV1**
```c
// Retrieve Inscription's Inscriptionnotauthenticated
//
inscription_get_inscriptionnotauthenticateds_v1_response_t* ObjectInscriptionAPI_inscriptionGetInscriptionnotauthenticatedsV1(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 

### Return type

[inscription_get_inscriptionnotauthenticateds_v1_response_t](inscription_get_inscriptionnotauthenticateds_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetListV1**
```c
// Retrieve Inscription list
//
// Enum values that can be filtered in query parameter *sFilter*:  | Variable | Valid values | |---|---| | eInscriptionStep | TemporaryNotAuthenticated<br>ImportedInscription<br>Inscription<br>ModifiedInscription<br>ContractEnded<br>ExpiredInscription<br>Out-market<br>ImportedNotauthenticated<br>NotAuthenticated<br>ModifiedNotauthenticated<br>Authenticated |  Advanced filters that can be used in query parameter *sFilter*:  | Variable | |---| | sBrokerNameInscriptor | | sBrokerNameSeller | | sContactFirstnameAgentInscriptor | | sContactLastnameAgentInscriptor | | sContactFirstnameAgentSeller | | sContactLastnameAgentSeller |         | sContactFirstnameBuyer | | sContactLastnameBuyer | | sContactFirstnameSeller | | sContactLastnameSeller |  | sContactFirstnameNotaryBuyer | | sContactLastnameNotaryBuyer |  | sContactFirstnameNotarySeller | | sContactLastnameNotarySeller |  | sExternalbrokerName |
//
inscription_get_list_v1_response_t* ObjectInscriptionAPI_inscriptionGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_inscriptionGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_inscriptionGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[inscription_get_list_v1_response_t](inscription_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionGetObjectV2**
```c
// Retrieve an existing Inscription
//
// 
//
inscription_get_object_v2_response_t* ObjectInscriptionAPI_inscriptionGetObjectV2(apiClient_t *apiClient, int *pkiInscriptionID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** | The unique ID of the Inscription | 

### Return type

[inscription_get_object_v2_response_t](inscription_get_object_v2_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionImportIntoEDMV1**
```c
// Import attachments into the Inscription
//
// 
//
inscription_import_into_edm_v1_response_t* ObjectInscriptionAPI_inscriptionImportIntoEDMV1(apiClient_t *apiClient, int *pkiInscriptionID, inscription_import_into_edm_v1_request_t *inscription_import_into_edm_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 
**inscription_import_into_edm_v1_request** | **[inscription_import_into_edm_v1_request_t](inscription_import_into_edm_v1_request.md) \*** |  | 

### Return type

[inscription_import_into_edm_v1_response_t](inscription_import_into_edm_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionPrepareFilesTransferV1**
```c
// Prepares file transfer into EDM
//
// 
//
inscription_prepare_files_transfer_v1_response_t* ObjectInscriptionAPI_inscriptionPrepareFilesTransferV1(apiClient_t *apiClient, int *pkiInscriptionID, inscription_prepare_files_transfer_v1_request_t *inscription_prepare_files_transfer_v1_request);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 
**inscription_prepare_files_transfer_v1_request** | **[inscription_prepare_files_transfer_v1_request_t](inscription_prepare_files_transfer_v1_request.md) \*** |  | 

### Return type

[inscription_prepare_files_transfer_v1_response_t](inscription_prepare_files_transfer_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
inscription_sync_documenttypechecklist_v1_response_t* ObjectInscriptionAPI_inscriptionSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiInscriptionID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[inscription_sync_documenttypechecklist_v1_response_t](inscription_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectInscriptionAPI_inscriptionSynchronizationDocumenttypeV1**
```c
// Synchronization of the Documenttype in the Inscription
//
// 
//
inscription_synchronization_documenttype_v1_response_t* ObjectInscriptionAPI_inscriptionSynchronizationDocumenttypeV1(apiClient_t *apiClient, int *pkiInscriptionID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiInscriptionID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | 

### Return type

[inscription_synchronization_documenttype_v1_response_t](inscription_synchronization_documenttype_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

