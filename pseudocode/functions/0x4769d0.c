// rea decompile_all
// name: FUN_004769d0
// address: 0x4769d0
// body: available
// range: 0x4769d0-0x476b89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004769d0(uint param_1,int param_2)

{
  int iVar1;
  QTimer *pQVar2;
  uint uVar3;
  undefined4 *puVar4;
  QObject *in_ECX;
  QHashData *this;
  undefined4 *local_1c;
  QTimer *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0310;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pQVar2 = (QTimer *)FUN_00595419(0x18,&DAT_010bba89,local_14);
  local_8 = 0;
  local_18 = pQVar2;
  if (pQVar2 == (QTimer *)0x0) {
    pQVar2 = (QTimer *)0x0;
  }
  else {
    QTimer::QTimer(pQVar2,in_ECX);
    *(undefined ***)pQVar2 = QTimer::vftable;
  }
  local_8 = 0xffffffff;
  if (pQVar2 != (QTimer *)0x0) {
    QTimer::setInterval(pQVar2,5000,0);
    FUN_00476ba0();
    this = *(QHashData **)(in_ECX + 0x10);
    uVar3 = *(uint *)(this + 0x1c) ^ (param_1 >> 0x1f | param_2 << 1) ^ param_1;
    local_1c = (undefined4 *)FUN_00476e30(&param_1,uVar3);
    if ((QHashData *)*local_1c == this) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        this = *(QHashData **)(in_ECX + 0x10);
        local_1c = (undefined4 *)FUN_00476e30(&param_1,uVar3);
      }
      puVar4 = QHashData::allocateNode(this,4);
      *puVar4 = *local_1c;
      puVar4[1] = uVar3;
      puVar4[2] = param_1;
      puVar4[3] = param_2;
      puVar4[4] = pQVar2;
      *local_1c = puVar4;
      *(int *)(*(int *)(in_ECX + 0x10) + 0xc) = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) + 1;
    }
    else {
      *(QTimer **)((QHashData *)*local_1c + 0x10) = pQVar2;
    }
    QTimer::start(pQVar2);
    iVar1 = param_2;
    uVar3 = param_1;
    local_18 = (QTimer *)timeout_exref;
    puVar4 = (undefined4 *)FUN_0059547c(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 1;
      puVar4[1] = FUN_00476e90;
      puVar4[2] = in_ECX;
      puVar4[3] = uVar3;
      puVar4[4] = iVar1;
    }
    QObject::connectImpl
              ((QObject *)&local_1c,(void **)pQVar2,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 1;
    if (local_1c != (undefined4 *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

