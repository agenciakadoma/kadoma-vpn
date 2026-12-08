// rea decompile_all
// name: FUN_004d5100
// address: 0x4d5100
// body: available
// range: 0x4d5100-0x4d52fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d5100(void)

{
  void *_Memory;
  bool bVar1;
  int *piVar2;
  int iVar3;
  QObject *pQVar4;
  ExternalRefCountData *pEVar5;
  undefined4 *puVar6;
  int in_ECX;
  void **ppvVar7;
  int local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005acfd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((*(int *)(in_ECX + 0x404) == 0) ||
      (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x404) + 4,
                                    DAT_011299cc ^ (int)register0x00000010 - 4U), *piVar2 == 0)) ||
     (*(int *)(in_ECX + 0x408) == 0)) {
    iVar3 = FUN_00595419(0x80,&DAT_010bba89);
    local_8 = 0;
    if (iVar3 == 0) {
      pQVar4 = (QObject *)0x0;
    }
    else {
      pQVar4 = (QObject *)FUN_0050be80(in_ECX);
    }
    local_8 = 0xffffffff;
    if (pQVar4 == (QObject *)0x0) {
      pEVar5 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
    }
    _Memory = *(void **)(in_ECX + 0x404);
    *(ExternalRefCountData **)(in_ECX + 0x404) = pEVar5;
    *(QObject **)(in_ECX + 0x408) = pQVar4;
    if (_Memory != (void *)0x0) {
      piVar2 = (int *)FUN_00433eb0(_Memory);
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        free(_Memory);
      }
    }
    if (((*(int *)(in_ECX + 0x404) != 0) &&
        (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x404) + 4), *piVar2 != 0)) &&
       (*(int *)(in_ECX + 0x408) != 0)) {
      if ((*(int *)(in_ECX + 0x404) == 0) ||
         (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x404) + 4), *piVar2 == 0)) {
        ppvVar7 = (void **)0x0;
      }
      else {
        ppvVar7 = *(void ***)(in_ECX + 0x408);
      }
      local_18 = FUN_0057d660;
      local_14 = 0;
      puVar6 = (undefined4 *)FUN_0059547c(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = 1;
        puVar6[1] = FUN_004cb000;
        puVar6[2] = in_ECX;
      }
      QObject::connectImpl
                ((QObject *)&local_1c,(void **)&DAT_0112dff8,(QObject *)&local_18,ppvVar7,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
      local_8 = 1;
      if ((local_1c == 0) ||
         (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c), !bVar1)) {
        iVar3 = -1;
      }
      else {
        iVar3 = 0;
      }
      local_8 = 0xffffffff;
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      if (iVar3 != -1) {
        FUN_004cf150();
        if (*(int *)(in_ECX + 0x404) != 0) {
          FUN_00433ea0(*(int *)(in_ECX + 0x404) + 4);
        }
        FUN_0050db00(*(undefined4 *)(in_ECX + 0x108));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

