#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "discussion_improve_message_v1_request.h"



static discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_create_internal(
    int *fki_discussion_id,
    ezmax_api_definition__full_field_e_discussion_robot__e e_discussion_robot,
    char *t_discussion_message
    ) {
    discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_local_var = malloc(sizeof(discussion_improve_message_v1_request_t));
    if (!discussion_improve_message_v1_request_local_var) {
        return NULL;
    }
    memset(discussion_improve_message_v1_request_local_var, 0, sizeof(discussion_improve_message_v1_request_t));
    discussion_improve_message_v1_request_local_var->_library_owned = 1;
    discussion_improve_message_v1_request_local_var->fki_discussion_id = fki_discussion_id;
    discussion_improve_message_v1_request_local_var->e_discussion_robot = e_discussion_robot;
    discussion_improve_message_v1_request_local_var->t_discussion_message = t_discussion_message;
    return discussion_improve_message_v1_request_local_var;
}

__attribute__((deprecated)) discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_create(
    int *fki_discussion_id,
    ezmax_api_definition__full_field_e_discussion_robot__e e_discussion_robot,
    char *t_discussion_message
    ) {
    int *fki_discussion_id_copy = NULL;
    if (fki_discussion_id) {
        fki_discussion_id_copy = malloc(sizeof(int));
        if (fki_discussion_id_copy) *fki_discussion_id_copy = *fki_discussion_id;
    }
    discussion_improve_message_v1_request_t *result = discussion_improve_message_v1_request_create_internal (
        fki_discussion_id_copy,
        e_discussion_robot,
        t_discussion_message
        );
    if (!result) {
        free(fki_discussion_id_copy);
    }
    return result;
}

void discussion_improve_message_v1_request_free(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request) {
    if(NULL == discussion_improve_message_v1_request){
        return ;
    }
    if(discussion_improve_message_v1_request->_library_owned != 1){
        fprintf(stderr, "WARNING: %s() does NOT free objects allocated by the user\n", "discussion_improve_message_v1_request_free");
        return ;
    }
    listEntry_t *listEntry;
    if (discussion_improve_message_v1_request->fki_discussion_id) {
        free(discussion_improve_message_v1_request->fki_discussion_id);
        discussion_improve_message_v1_request->fki_discussion_id = NULL;
    }
    if (discussion_improve_message_v1_request->t_discussion_message) {
        free(discussion_improve_message_v1_request->t_discussion_message);
        discussion_improve_message_v1_request->t_discussion_message = NULL;
    }
    free(discussion_improve_message_v1_request);
}

cJSON *discussion_improve_message_v1_request_convertToJSON(discussion_improve_message_v1_request_t *discussion_improve_message_v1_request) {
    cJSON *item = cJSON_CreateObject();

    // discussion_improve_message_v1_request->fki_discussion_id
    if(discussion_improve_message_v1_request->fki_discussion_id) {
    if(cJSON_AddNumberToObject(item, "fkiDiscussionID", *discussion_improve_message_v1_request->fki_discussion_id) == NULL) {
    goto fail; //Numeric
    }
    }


    // discussion_improve_message_v1_request->e_discussion_robot
    if (ezmax_api_definition__full_field_e_discussion_robot__NULL == discussion_improve_message_v1_request->e_discussion_robot) {
        goto fail;
    }
    cJSON *e_discussion_robot_local_JSON = field_e_discussion_robot_convertToJSON(discussion_improve_message_v1_request->e_discussion_robot);
    if(e_discussion_robot_local_JSON == NULL) {
        goto fail; // custom
    }
    cJSON_AddItemToObject(item, "eDiscussionRobot", e_discussion_robot_local_JSON);
    if(item->child == NULL) {
        goto fail;
    }


    // discussion_improve_message_v1_request->t_discussion_message
    if (!discussion_improve_message_v1_request->t_discussion_message) {
        goto fail;
    }
    if(cJSON_AddStringToObject(item, "tDiscussionMessage", discussion_improve_message_v1_request->t_discussion_message) == NULL) {
    goto fail; //String
    }

    return item;
fail:
    if (item) {
        cJSON_Delete(item);
    }
    return NULL;
}

discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_parseFromJSON(cJSON *discussion_improve_message_v1_requestJSON){

    discussion_improve_message_v1_request_t *discussion_improve_message_v1_request_local_var = NULL;

    // define the local variable for discussion_improve_message_v1_request->fki_discussion_id
    int *fki_discussion_id_local_var = NULL;

    // define the local variable for discussion_improve_message_v1_request->e_discussion_robot
    ezmax_api_definition__full_field_e_discussion_robot__e e_discussion_robot_local_nonprim = 0;

    char *t_discussion_message_local_str = NULL;

    // discussion_improve_message_v1_request->fki_discussion_id
    cJSON *fki_discussion_id = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_requestJSON, "fkiDiscussionID");
    if (cJSON_IsNull(fki_discussion_id)) {
        fki_discussion_id = NULL;
    }
    if (fki_discussion_id) { 
    if(!cJSON_IsNumber(fki_discussion_id))
    {
    goto end; //Numeric
    }
    fki_discussion_id_local_var = malloc(sizeof(int));
    if(!fki_discussion_id_local_var)
    {
        goto end;
    }
    *fki_discussion_id_local_var = fki_discussion_id->valuedouble;
    }

    // discussion_improve_message_v1_request->e_discussion_robot
    cJSON *e_discussion_robot = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_requestJSON, "eDiscussionRobot");
    if (cJSON_IsNull(e_discussion_robot)) {
        e_discussion_robot = NULL;
    }
    if (!e_discussion_robot) {
        goto end;
    }

    
    e_discussion_robot_local_nonprim = field_e_discussion_robot_parseFromJSON(e_discussion_robot); //custom

    // discussion_improve_message_v1_request->t_discussion_message
    cJSON *t_discussion_message = cJSON_GetObjectItemCaseSensitive(discussion_improve_message_v1_requestJSON, "tDiscussionMessage");
    if (cJSON_IsNull(t_discussion_message)) {
        t_discussion_message = NULL;
    }
    if (!t_discussion_message) {
        goto end;
    }

    
    if(!cJSON_IsString(t_discussion_message))
    {
    goto end; //String
    }


    if (t_discussion_message && !cJSON_IsNull(t_discussion_message)) t_discussion_message_local_str = strdup(t_discussion_message->valuestring);

    discussion_improve_message_v1_request_local_var = discussion_improve_message_v1_request_create_internal (
        fki_discussion_id_local_var,
        e_discussion_robot_local_nonprim,
        t_discussion_message_local_str
        );

    if (!discussion_improve_message_v1_request_local_var) {
        goto end;
    }

    return discussion_improve_message_v1_request_local_var;
end:
    if (fki_discussion_id_local_var) {
        free(fki_discussion_id_local_var);
        fki_discussion_id_local_var = NULL;
    }
    if (e_discussion_robot_local_nonprim) {
        e_discussion_robot_local_nonprim = 0;
    }
    if (t_discussion_message_local_str) {
        free(t_discussion_message_local_str);
        t_discussion_message_local_str = NULL;
    }
    return NULL;

}
