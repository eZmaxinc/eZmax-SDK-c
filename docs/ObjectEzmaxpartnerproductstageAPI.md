# ObjectEzmaxpartnerproductstageAPI

All URIs are relative to *https://prod.api.appcluster01.ca-central-1.ezmax.com/rest*

Method | HTTP request | Description
------------- | ------------- | -------------
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagepermissionsV1**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagepermissionsV1) | **GET** /1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/getEzmaxpartnerproductstagepermissions | Retrieve an existing Ezmaxpartnerproductstage&#39;s Ezmaxpartnerproductstagepermissions
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagewebhooksV1**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagewebhooksV1) | **GET** /1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/getEzmaxpartnerproductstagewebhooks | Retrieve an existing Ezmaxpartnerproductstage&#39;s Ezmaxpartnerproductstagewebhooks
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1) | **GET** /1/object/ezmaxpartnerproductstage/getList | Retrieve Ezmaxpartnerproductstage list
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetObjectV2**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetObjectV2) | **GET** /2/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID} | Retrieve an existing Ezmaxpartnerproductstage
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageSubscribeV1**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageSubscribeV1) | **POST** /1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/subscribe | Subscribe to the Ezmaxpartnerproductstage
[**ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageUnsubscribeV1**](ObjectEzmaxpartnerproductstageAPI.md#ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageUnsubscribeV1) | **POST** /1/object/ezmaxpartnerproductstage/{pkiEzmaxpartnerproductstageID}/unsubscribe | Unsubscribe to the Ezmaxpartnerproductstage


# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagepermissionsV1**
```c
// Retrieve an existing Ezmaxpartnerproductstage's Ezmaxpartnerproductstagepermissions
//
ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagepermissionsV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEzmaxpartnerproductstageID** | **int \*** |  | 

### Return type

[ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response_t](ezmaxpartnerproductstage_get_ezmaxpartnerproductstagepermissions_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagewebhooksV1**
```c
// Retrieve an existing Ezmaxpartnerproductstage's Ezmaxpartnerproductstagewebhooks
//
ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetEzmaxpartnerproductstagewebhooksV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEzmaxpartnerproductstageID** | **int \*** |  | 

### Return type

[ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response_t](ezmaxpartnerproductstage_get_ezmaxpartnerproductstagewebhooks_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1**
```c
// Retrieve Ezmaxpartnerproductstage list
//
// 
//
ezmaxpartnerproductstage_get_list_v1_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetListV1(apiClient_t *apiClient, ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e eOrderBy, int *iRowMax, int *iRowOffset, header_accept_language_e Accept_Language, char *sFilter);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**eOrderBy** | **ezmax_api_definition__full_ezmaxpartnerproductstageGetListV1_eOrderBy_e** | Specify how you want the results to be sorted | [optional] 
**iRowMax** | **int \*** |  | [optional] 
**iRowOffset** | **int \*** |  | [optional] [default to 0]
**Accept_Language** | **header_accept_language_e** |  | [optional] 
**sFilter** | **char \*** |  | [optional] 

### Return type

[ezmaxpartnerproductstage_get_list_v1_response_t](ezmaxpartnerproductstage_get_list_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json, application/vnd.openxmlformats-officedocument.spreadsheetml.sheet

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetObjectV2**
```c
// Retrieve an existing Ezmaxpartnerproductstage
//
// 
//
ezmaxpartnerproductstage_get_object_v2_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageGetObjectV2(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEzmaxpartnerproductstageID** | **int \*** | The unique ID of the Ezmaxpartnerproductstage | 

### Return type

[ezmaxpartnerproductstage_get_object_v2_response_t](ezmaxpartnerproductstage_get_object_v2_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: Not defined
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageSubscribeV1**
```c
// Subscribe to the Ezmaxpartnerproductstage
//
ezmaxpartnerproductstage_subscribe_v1_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageSubscribeV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEzmaxpartnerproductstageID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | 

### Return type

[ezmaxpartnerproductstage_subscribe_v1_response_t](ezmaxpartnerproductstage_subscribe_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

# **ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageUnsubscribeV1**
```c
// Unsubscribe to the Ezmaxpartnerproductstage
//
ezmaxpartnerproductstage_unsubscribe_v1_response_t* ObjectEzmaxpartnerproductstageAPI_ezmaxpartnerproductstageUnsubscribeV1(apiClient_t *apiClient, int *pkiEzmaxpartnerproductstageID, object_t *body);
```

### Parameters
Name | Type | Description  | Notes
------------- | ------------- | ------------- | -------------
**apiClient** | **apiClient_t \*** | context containing the client configuration |
**pkiEzmaxpartnerproductstageID** | **int \*** |  | 
**body** | **[object_t](object.md) \*** |  | 

### Return type

[ezmaxpartnerproductstage_unsubscribe_v1_response_t](ezmaxpartnerproductstage_unsubscribe_v1_response.md) *


### Authorization

[Authorization](../README.md#Authorization)

### HTTP request headers

 - **Content-Type**: application/json
 - **Accept**: application/json

[[Back to top]](#) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to Model list]](../README.md#documentation-for-models) [[Back to README]](../README.md)

