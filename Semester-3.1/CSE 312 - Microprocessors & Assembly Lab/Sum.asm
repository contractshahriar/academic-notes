.MODEL SMALL

.DATA
   AMI  DB 09H
   TUMI DB 05H
   SHE  DB 03H
   AMRA DB ?

.CODE
MAIN PROC
   MOV DX,@DATA
   MOV DS,DX

   MOV CL, AMI         ; store AMI in CL
   SUB CL, TUMI        ; subtract TUMI from CL
   ADD CL, SHE         ; add SHE to CL
   MOV AMRA, CL        ; store CL to AMRA
   INC AMRA            ; increament amra
   DEC AMRA            ; decreament amra

MAIN ENDP
END MAIN