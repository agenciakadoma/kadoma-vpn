// rea decompile_all
// name: FUN_00450410
// address: 0x450410
// body: available
// range: 0x450410-0x4506ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00450410(QObject *param_1)

{
  ExternalRefCountData *_Memory;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  void **in_ECX;
  int iVar7;
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  void **local_84;
  code *local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  ExternalRefCountData *local_64;
  QObject *local_60;
  code *local_5c;
  int local_58;
  undefined1 local_54 [16];
  ExternalRefCountData **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b32e;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  if (param_1 == (QObject *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_84 = in_ECX;
  local_14 = uVar2;
  piVar3 = (int *)FUN_0043ea50(&local_64);
  if (*piVar3 == 0 && piVar3[1] == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_0043ea50(&local_74);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    puVar4 = (undefined4 *)FUN_0043ea50(local_8c);
    local_7c = *puVar4;
    local_78 = puVar4[1];
    puVar4 = (undefined4 *)FUN_0043e8f0(local_94);
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_6c = *puVar4;
    local_68 = (undefined4 *)puVar4[1];
    local_64 = in_ECX[2];
    local_44 = &local_64;
    local_34 = &local_6c;
    local_24 = &local_7c;
    local_60 = in_ECX[3];
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9ee8,0,4,local_54);
  }
  local_64 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  local_60 = param_1;
  local_8 = 0;
  FUN_004510f0(uVar2);
  iVar5 = FUN_00451450(&local_74);
  if (iVar5 != 0) goto LAB_00450614;
  local_80 = shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004510f0();
  local_68 = in_ECX[4];
  local_78 = CONCAT31(local_78._1_3_,1);
  iVar5 = 0;
  iVar6 = (int)local_68 + 8;
  iVar7 = *(int *)((int)local_68 + 0xc);
  if (*(int *)((int)local_68 + 0xc) == 0) {
LAB_004505f2:
    FUN_00451020(&local_74,&local_80,iVar6,local_78);
  }
  else {
    do {
      local_58 = iVar7;
      cVar1 = FUN_004500c0(iVar7 + 0xc,&local_74);
      if (cVar1 == '\0') {
        iVar6 = *(int *)(iVar7 + 4);
        iVar5 = iVar7;
      }
      else {
        iVar6 = *(int *)(iVar7 + 8);
      }
      iVar7 = iVar6;
    } while (iVar6 != 0);
    local_78 = CONCAT31(local_78._1_3_,cVar1) ^ 1;
    if ((iVar5 == 0) || (cVar1 = FUN_004500c0(&local_74,iVar5 + 0xc), cVar1 != '\0')) {
      iVar6 = local_58;
      goto LAB_004505f2;
    }
    if (*(code **)(iVar5 + 0x14) != local_80) {
      local_58 = iVar6;
      FUN_004500f0(&local_80);
      iVar6 = *(int *)(iVar5 + 0x14);
      *(int *)(iVar5 + 0x14) = local_58;
      local_58 = iVar6;
      FUN_00450200();
    }
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00450200();
LAB_00450614:
  FUN_00450e80(&local_64);
  _Memory = local_64;
  local_8 = 0xffffffff;
  if (local_64 != (ExternalRefCountData *)0x0) {
    piVar3 = (int *)FUN_00433eb0(local_64);
    LOCK();
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      free(_Memory);
    }
  }
  local_5c = FUN_00510520;
  local_58 = 0;
  local_68 = (undefined4 *)FUN_0059547c(0x14);
  if (local_68 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_68 = 1;
    local_68[1] = FUN_004514b0;
    local_68[2] = local_84;
    local_68[3] = local_74;
    local_68[4] = local_70;
    puVar4 = local_68;
  }
  QObject::connectImpl
            ((QObject *)&local_80,(void **)param_1,(QObject *)&local_5c,local_84,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 2;
  if (local_80 != (code *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_80);
  }
  QMetaObject::Connection::~Connection((Connection *)&local_80);
  ExceptionList = local_10;
  return;
}

