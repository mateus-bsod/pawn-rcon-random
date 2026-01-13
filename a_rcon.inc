#define MAX_RCON_STRING 20
static RconPassword[MAX_RCON_STRING];

/*

stock Rcon_GetPassword(output[], size = sizeof(output))
stock Rcon_SetPassword(const password[])
stock Rcon_GenerateRandomPass(output[], size = sizeof(output))
stock Rcon_SetRandomPassword()

 */

stock Rcon_GetPassword(output[], size = sizeof(output)) {
    return format(output, size, "%s", RconPassword);
}

stock Rcon_SetPassword(const password[]) {
    format(RconPassword, sizeof(RconPassword), "%s", password);
    
    new string[MAX_RCON_STRING + 14];
    format(string, sizeof(string), "rcon_password %s", password);
    SendRconCommand(string);
    return 1;
}

stock Rcon_GenerateRandomPass(output[], size = sizeof(output)) {
    if(size < MAX_RCON_STRING) return 0;
    
    static const pattern[] = {
        'A','Z', 'A','Z', '1','9', 'A','Z', 'A','Z',
        'A','Z', '1','9', 'A','Z', 'A','Z', '1','9',
        '1','9', 'A','Z', 'A','Z', 'A','Z', '1','9',
        'A','Z', '1','9', 'A','Z', '1','9'
    };
    
    for(new i = 0, j = 0; i < (MAX_RCON_STRING-1); i++, j += 2) {
        output[i] = random(pattern[j+1] - pattern[j] + 1) + pattern[j];
    }
    output[MAX_RCON_STRING-1] = '\0';
    
    return 1;
}

stock Rcon_SetRandomPassword() {
    new password[20];
    if(!Rcon_GenerateRandomPass(password)) {
        return 0;
    }
    Rcon_SetPassword(password);
    return 1;
}
