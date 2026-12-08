// rea decompile_all
// name: FUN_004df0d0
// address: 0x4df0d0
// body: available
// range: 0x4df0d0-0x4df28c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004df0d0(undefined4 param_1,undefined4 param_2)

{
  void *_Memory;
  char cVar1;
  uint uVar2;
  int iVar3;
  QObject *pQVar4;
  ExternalRefCountData *pEVar5;
  int *piVar6;
  QObject *pQVar7;
  undefined1 local_90 [4];
  undefined1 local_8c [56];
  undefined **local_54;
  QString local_50 [20];
  undefined8 local_3c;
  undefined1 local_34 [16];
  undefined8 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae2dd;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_14 = uVar2;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_3c;
    local_3c = CONCAT44(param_2,param_1);
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7d38,0,2,local_34);
  }
  memset(local_8c,0,0x50);
  FUN_0043dc20(uVar2);
  local_8 = 0;
  cVar1 = FUN_0056a1d0(param_1,param_2);
  if (cVar1 != '\0') {
    local_3c = 0;
    iVar3 = FUN_00595419(0xa0,&DAT_010bba89);
    local_8._0_1_ = 1;
    if (iVar3 == 0) {
      pQVar4 = (QObject *)0x0;
    }
    else {
      pQVar4 = (QObject *)FUN_004dafa0(local_8c,DAT_011121e8);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (pQVar4 == (QObject *)0x0) {
      pEVar5 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
    }
    local_3c = CONCAT44(pQVar4,pEVar5);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (pEVar5 != (ExternalRefCountData *)0x0) {
      piVar6 = (int *)FUN_00433ea0(pEVar5 + 4);
      if ((*piVar6 != 0) && (pQVar4 != (QObject *)0x0)) {
        piVar6 = (int *)FUN_00433ea0(pEVar5 + 4);
        pQVar7 = (QObject *)0x0;
        if (*piVar6 != 0) {
          pQVar7 = pQVar4;
        }
        FUN_004e85c0(local_90,pQVar7);
      }
      _Memory = (void *)local_3c;
      if ((void *)local_3c != (void *)0x0) {
        piVar6 = (int *)FUN_00433eb0((void *)local_3c);
        LOCK();
        iVar3 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          free(_Memory);
        }
      }
    }
  }
  local_54 = FamRT::CUniversalString::vftable;
  QString::~QString(local_50);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

