// rea decompile_all
// name: FUN_00466a00
// address: 0x466a00
// body: available
// range: 0x466a00-0x466bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00466ae5) */
/* WARNING: Removing unreachable block (ram,0x00466aef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QObject * FUN_00466a00(QObject *param_1,void **param_2,QObject param_3,undefined4 param_4,
                      void **param_5,undefined4 *param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  undefined8 *puVar4;
  DWORD dwErrCode;
  undefined4 *puVar5;
  QMetaObject *pQVar6;
  undefined4 uVar7;
  QMetaObject *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_7;
  ppvVar3 = param_5;
  puStack_c = &LAB_0059e6f9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = (QMetaObject *)0x0;
  if ((param_7 == (int *)0x2) || (param_7 == (int *)0x3)) {
    if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de0c) &&
       (FUN_005955e4(&DAT_0112de0c,local_14), DAT_0112de0c == -1)) {
      local_8 = CONCAT31(local_8._1_3_,1);
      puVar5 = (undefined4 *)FUN_00433ea0(&DAT_0112dde0);
      pQVar6 = (QMetaObject *)*puVar5;
      if (pQVar6 == (QMetaObject *)0x0) {
        pQVar6 = (QMetaObject *)FUN_00466d90("rol::CRosProtocol",0xffffffff,1);
        local_18 = pQVar6;
        puVar5 = (undefined4 *)FUN_0043aea0(&DAT_0112dde0);
        uVar7 = FUN_0043aeb0(&local_18);
        *puVar5 = uVar7;
      }
      _DAT_0112de08 = 0;
      local_8 = local_8 & 0xffffff00;
      _DAT_0112de04 = pQVar6;
      FUN_0059559a(&DAT_0112de0c);
    }
    local_18 = (QMetaObject *)&DAT_0112de04;
  }
  puVar4 = (undefined8 *)FUN_0059547c(0xc);
  puVar5 = param_6;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    LOCK();
    param_6 = (undefined4 *)0x0;
    UNLOCK();
    LOCK();
    UNLOCK();
    *(undefined4 *)puVar4 = 1;
    *(code **)((int)puVar4 + 4) = FUN_00468f80;
    *(undefined4 *)(puVar4 + 1) = 0;
    LOCK();
    UNLOCK();
    LOCK();
    *(undefined4 **)(puVar4 + 1) = puVar5;
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  QObject::connectImpl
            (param_1,param_2,&param_3,ppvVar3,(QSlotObjectBase *)0x0,(ConnectionType)puVar4,piVar1,
             local_18);
  puVar5 = param_6;
  LOCK();
  param_6 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar5 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

