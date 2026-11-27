# ObjectCustomertemplateAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1**](ObjectCustomertemplateAPI.md#ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1) | **GET** /1/object/customertemplate/{pkiCustomertemplateID}/getDocumenttypechecklist | Retrieve Document type checklist
[**ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1**](ObjectCustomertemplateAPI.md#ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1) | **POST** /1/object/customertemplate/{pkiCustomertemplateID}/syncDocumenttypechecklist | Synchronize Document type checklist


# **ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1**
```c
// Retrieve Document type checklist
//
customertemplate_get_documenttypechecklist_v1_response_t* ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiCustomertemplateID** | **int \*** |  | 

### Return type

[customertemplate_get_documenttypechecklist_v1_response_t](customertemplate_get_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1**
```c
// Synchronize Document type checklist
//
customertemplate_sync_documenttypechecklist_v1_response_t* ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiCustomertemplateID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | [optional] 

### Return type

[customertemplate_sync_documenttypechecklist_v1_response_t](customertemplate_sync_documenttypechecklist_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

