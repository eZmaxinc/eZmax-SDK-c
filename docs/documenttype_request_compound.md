# documenttype_request_compound_t

## Properties
Name | Type | Description | Notes
------------ | ------------- | ------------- | -------------
**pki_documenttype_id** | **int** | The unique ID of the Documenttype | [optional] 
**obj_documenttype_name** | [**multilingual_documenttype_name_t**](multilingual_documenttype_name.md) \* |  | 
**e_documenttype_step** | **computed_e_documenttype_step_t \*** |  | 
**s_documenttype_defaultfilename** | **char \*** | The default filename for the document type | 
**b_documenttype_showagent** | **int** | Whether the document type should be shown to the agent | 
**b_documenttype_isactive** | **int** | Whether the documenttype is active or not | 
**b_documenttype_sale** | **int** | Whether the document type applies to sale transactions | 
**b_documenttype_rental** | **int** | Whether the document type applies to rental transactions | 
**b_documenttype_reference** | **int** | Whether the document type is a reference document | 
**b_documenttype_mortgagereference** | **int** | Whether the document type is a mortgage reference | 
**b_documenttype_evaluation** | **int** | Whether the document type applies to evaluation transactions | 
**b_documenttype_consultation** | **int** | Whether the document type applies to consultation transactions | 
**b_documenttype_otherservices** | **int** | Whether the document type applies to other services | 
**b_documenttype_foreclosedsale** | **int** | Whether the document type applies to foreclosed sale transactions | 
**b_documenttype_commercialfunding** | **int** | Whether the document type applies to commercial funding transactions | 
**b_documenttype_canafe** | **int** | Whether the document type applies to Canafe transactions | 
**e_documenttype_ezcom** | **field_e_documenttype_ezcom_t \*** |  | [optional] 
**e_documenttype_privacydefault** | **field_e_documenttype_privacydefault_t \*** |  | 
**e_documenttype_statusdefault** | **field_e_documenttype_statusdefault_t \*** |  | 
**e_documenttype_salebyowner** | **field_e_documenttype_salebyowner_t \*** |  | 
**e_documenttype_saledisplaybyrole** | **field_e_documenttype_saledisplaybyrole_t \*** |  | 
**e_documenttype_transactiontype** | **field_e_documenttype_transactiontype_t \*** |  | 
**e_documenttype_repossession** | **field_e_documenttype_repossession_t \*** |  | 
**a_fki_inscriptiontype_id** | **list_t \*** |  | 

[[Back to Model list]](../README.md#documentation-for-models) [[Back to API list]](../README.md#documentation-for-api-endpoints) [[Back to README]](../README.md)


