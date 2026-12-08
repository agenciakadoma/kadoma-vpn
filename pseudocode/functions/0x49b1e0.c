// rea decompile_all
// name: FUN_0049b1e0
// address: 0x49b1e0
// body: available
// range: 0x49b1e0-0x49b305 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049b1e0(QObject *param_1,QThread param_2)

{
  uint uVar1;
  ExternalRefCountData *pEVar2;
  undefined4 *puVar3;
  QThread *in_ECX;
  int local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a564e;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QThread::QThread(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)in_ECX = CReinstallDriver::vftable;
  if (param_1 == (QObject *)0x0) {
    pEVar2 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  *(ExternalRefCountData **)(in_ECX + 8) = pEVar2;
  *(QObject **)(in_ECX + 0xc) = param_1;
  in_ECX[0x10] = param_2;
  FUN_0052c910(0,1,0,0);
  FUN_0052e7b0(uVar1);
  *(undefined4 *)(in_ECX + 0x2c) = 2;
  *(code **)(in_ECX + 0x30) = shared_null_exref;
  *(code **)(in_ECX + 0x34) = shared_null_exref;
  local_8._0_1_ = 5;
  if (param_1 != (QObject *)0x0) {
    local_18 = FUN_0051be60;
    local_14 = 0;
    puVar3 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 1;
      puVar3[1] = FUN_0049b600;
      puVar3[2] = in_ECX;
    }
    QObject::connectImpl
              ((QObject *)&local_1c,(void **)param_1,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_1c != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

