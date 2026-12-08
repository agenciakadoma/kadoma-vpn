// rea decompile_all
// name: FUN_004df5b0
// address: 0x4df5b0
// body: available
// range: 0x4df5b0-0x4df7c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004df5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  void *_Memory;
  char cVar2;
  uint uVar3;
  QObject *pQVar4;
  ExternalRefCountData *pEVar5;
  int *piVar6;
  QObject *pQVar7;
  undefined1 local_b8 [56];
  undefined **local_80;
  QString local_7c [20];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  int local_58;
  undefined1 local_54 [16];
  undefined8 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae3aa;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_14 = uVar3;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_68 = param_3;
    local_44 = &local_60;
    local_34 = &local_68;
    local_24 = &local_58;
    local_64 = param_4;
    local_58 = param_5;
    local_60 = CONCAT44(param_2,param_1);
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7d58,0,4,local_54);
  }
  memset(local_b8,0,0x50);
  FUN_0043dc20(uVar3);
  local_8 = 0;
  cVar2 = FUN_0056a250(param_1,param_2,param_3,param_4,param_5);
  if (cVar2 != '\0') {
    local_60 = 0;
    local_58 = FUN_00595419(0xa0,&DAT_010bba89);
    local_8._0_1_ = 1;
    if (local_58 == 0) {
      pQVar4 = (QObject *)0x0;
    }
    else {
      pQVar4 = (QObject *)FUN_004dafa0(local_b8,DAT_011121e8);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (pQVar4 == (QObject *)0x0) {
      pEVar5 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
    }
    local_60 = CONCAT44(pQVar4,pEVar5);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (pEVar5 != (ExternalRefCountData *)0x0) {
      piVar6 = (int *)FUN_00433ea0(pEVar5 + 4);
      if ((*piVar6 != 0) && (pQVar4 != (QObject *)0x0)) {
        piVar6 = (int *)FUN_00433ea0(pEVar5 + 4);
        pQVar7 = (QObject *)0x0;
        if (*piVar6 != 0) {
          pQVar7 = pQVar4;
        }
        FUN_004e85c0(&local_64,pQVar7);
      }
      _Memory = (void *)local_60;
      if ((void *)local_60 != (void *)0x0) {
        piVar6 = (int *)FUN_00433eb0((void *)local_60);
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          free(_Memory);
        }
      }
    }
  }
  local_80 = FamRT::CUniversalString::vftable;
  QString::~QString(local_7c);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

