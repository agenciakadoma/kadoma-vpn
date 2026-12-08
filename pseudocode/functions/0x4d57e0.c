// rea decompile_all
// name: FUN_004d57e0
// address: 0x4d57e0
// body: available
// range: 0x4d57e0-0x4d5a2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d57e0(void)

{
  QObject *pQVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  QTimer *pQVar5;
  ExternalRefCountData *pEVar6;
  void **ppvVar7;
  undefined4 *puVar8;
  QObject *in_ECX;
  QObject local_1c [4];
  QTimer *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad0d7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00567f50(DAT_011299cc ^ (uint)(local_1c + 0x18));
  if (iVar3 == 3) {
    pQVar1 = in_ECX + 0x280;
    iVar3 = 0;
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    else {
      iVar3 = *(int *)pQVar1;
    }
    UNLOCK();
    if (iVar3 != 0) {
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      cVar2 = FUN_00587570();
      if (cVar2 != '\0') {
        pQVar1 = in_ECX + 0x3fc;
        if (((*(int *)(in_ECX + 0x3fc) == 0) ||
            (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x3fc) + 4), *piVar4 == 0)) ||
           (*(int *)(in_ECX + 0x400) == 0)) {
          pQVar5 = (QTimer *)FUN_00595419(0x18,&DAT_010bba89);
          local_8 = 0;
          local_18 = pQVar5;
          if (pQVar5 == (QTimer *)0x0) {
            pQVar5 = (QTimer *)0x0;
          }
          else {
            QTimer::QTimer(pQVar5,in_ECX);
            *(undefined ***)pQVar5 = QTimer::vftable;
          }
          local_8 = 0xffffffff;
          if (pQVar5 == (QTimer *)0x0) {
            pEVar6 = (ExternalRefCountData *)0x0;
          }
          else {
            pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar5);
          }
          local_14 = *(code **)pQVar1;
          *(ExternalRefCountData **)pQVar1 = pEVar6;
          *(QTimer **)(in_ECX + 0x400) = pQVar5;
          if (local_14 != (void *)0x0) {
            piVar4 = (int *)FUN_00433eb0(local_14);
            LOCK();
            iVar3 = *piVar4;
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              free(local_14);
            }
          }
          iVar3 = FUN_004c95a0();
          if (iVar3 == 0) {
            ExceptionList = local_10;
            return;
          }
          iVar3 = FUN_004c9600();
          *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 1;
          ppvVar7 = (void **)FUN_004c95a0();
          local_14 = timeout_exref;
          local_18 = (QTimer *)FUN_0059547c(0xc);
          if (local_18 == (QTimer *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            *(undefined4 *)local_18 = 1;
            *(code **)((int)local_18 + 4) = FUN_004caa50;
            *(QObject **)((int)local_18 + 8) = in_ECX;
            puVar8 = (undefined4 *)local_18;
          }
          QObject::connectImpl
                    (local_1c,ppvVar7,(QObject *)&local_14,ppvVar7,(QSlotObjectBase *)0x0,
                     (ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
          QMetaObject::Connection::~Connection((Connection *)local_1c);
        }
        if ((*(int *)pQVar1 == 0) ||
           (piVar4 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar4 == 0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x400);
        }
        if (*(int *)(iVar3 + 8) < 0) {
          iVar3 = 5000;
          pQVar5 = (QTimer *)FUN_004c9600();
          QTimer::start(pQVar5,iVar3);
          ExceptionList = local_10;
          return;
        }
        ExceptionList = local_10;
        return;
      }
    }
  }
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0x2c))(0);
  if (((*(int *)(in_ECX + 0x3fc) != 0) &&
      (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x3fc) + 4), *piVar4 != 0)) &&
     (*(int *)(in_ECX + 0x400) != 0)) {
    if ((*(int *)(in_ECX + 0x3fc) == 0) ||
       (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x3fc) + 4), *piVar4 == 0)) {
      pQVar5 = (QTimer *)0x0;
    }
    else {
      pQVar5 = *(QTimer **)(in_ECX + 0x400);
    }
    QTimer::stop(pQVar5);
  }
  ExceptionList = local_10;
  return;
}

