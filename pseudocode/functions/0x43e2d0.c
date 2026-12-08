// rea decompile_all
// name: FUN_0043e2d0
// address: 0x43e2d0
// body: available
// range: 0x43e2d0-0x43e576 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043e2d0(undefined4 param_1,undefined4 *param_2)

{
  void **ppvVar1;
  void *_Memory;
  char cVar2;
  bool bVar3;
  int iVar4;
  QMetaObject *pQVar5;
  undefined4 *puVar6;
  int *piVar7;
  void **in_ECX;
  void *pvVar8;
  undefined1 auStack_c2 [2];
  int local_b0;
  undefined1 local_ac [56];
  undefined **local_74;
  QString local_70 [20];
  code *local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 *local_34;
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
  puStack_c = &LAB_00598dc9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_70 + 0x6c);
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_4c = param_1;
    local_54 = *(undefined8 *)(in_ECX + 4);
    local_34 = &local_54;
    local_24 = &local_4c;
    local_48 = param_2;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d8fc0,0);
  }
  FUN_00441770();
  memset(local_ac,0,0x50);
  FUN_0043dc20();
  local_8 = 0;
  FUN_0043e8f0(auStack_c2 + -10);
  cVar2 = FUN_005699c0(param_1,param_2);
  if (cVar2 != '\0') {
    local_54 = 0;
    iVar4 = FUN_00595419();
    local_8._0_1_ = 1;
    if (iVar4 != 0) {
      FUN_004da340();
      FUN_004dafa0();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0043d790();
    ppvVar1 = (void **)local_54;
    _Memory = local_54._4_4_;
    local_8._0_1_ = 2;
    if ((void **)local_54 != (void **)0x0) {
      local_5c = FUN_0051c6d0;
      local_58 = 0;
      pQVar5 = (QMetaObject *)FUN_00442890();
      local_48 = (undefined4 *)FUN_0059547c();
      if (local_48 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *local_48 = 1;
        local_48[1] = FUN_0043f2a0;
        local_48[2] = in_ECX;
        puVar6 = local_48;
      }
      QObject::connectImpl
                ((QObject *)&local_b0,ppvVar1,(QObject *)&local_5c,in_ECX,(QSlotObjectBase *)0x0,
                 (ConnectionType)puVar6,(int *)0x2,pQVar5);
      local_8 = CONCAT31(local_8._1_3_,3);
      if ((local_b0 == 0) ||
         (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b0), !bVar3)) {
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      local_8._0_1_ = 2;
      QMetaObject::Connection::~Connection((Connection *)&local_b0);
      if (iVar4 != -1) {
        if (_Memory != (void *)0x0) {
          pvVar8 = _Memory;
          piVar7 = (int *)FUN_00433eb0(_Memory);
          LOCK();
          *piVar7 = *piVar7 + 1;
          UNLOCK();
          piVar7 = (int *)FUN_00433eb0((int)pvVar8 + 4);
          LOCK();
          *piVar7 = *piVar7 + 1;
          UNLOCK();
        }
        FUN_004e1500();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (_Memory != (void *)0x0) {
      piVar7 = (int *)FUN_00433eb0();
      LOCK();
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)((int)_Memory + 8))();
      }
      piVar7 = (int *)FUN_00433eb0();
      LOCK();
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        free(_Memory);
      }
    }
  }
  local_74 = FamRT::CUniversalString::vftable;
  QString::~QString(local_70);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

