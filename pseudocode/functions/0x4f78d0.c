// rea decompile_all
// name: FUN_004f78d0
// address: 0x4f78d0
// body: available
// range: 0x4f78d0-0x4f7ae8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f78d0(void)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  
  cVar4 = FUN_004f70f0();
  if (cVar4 != '\0') {
    piVar7 = (int *)(in_ECX + 0x38);
    if ((*(int *)(in_ECX + 0x38) == 0) ||
       (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x38) + 4), *piVar5 == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x3c);
    }
    iVar1 = *(int *)(in_ECX + 0x40);
    uVar2 = *(undefined4 *)(in_ECX + 0x44);
    if (iVar1 != 0) {
      piVar5 = (int *)FUN_00433eb0(iVar1);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    pvVar3 = *(void **)(iVar6 + 0x40);
    *(int *)(iVar6 + 0x40) = iVar1;
    *(undefined4 *)(iVar6 + 0x44) = uVar2;
    if (pvVar3 != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(pvVar3);
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar3);
      }
    }
    if ((*(int *)(in_ECX + 0x40) == 0) ||
       (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x40) + 4), *piVar5 == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x44);
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x3c);
    iVar1 = *piVar7;
    if (iVar1 != 0) {
      piVar5 = (int *)FUN_00433eb0(iVar1);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    pvVar3 = *(void **)(iVar6 + 0x38);
    *(int *)(iVar6 + 0x38) = iVar1;
    *(undefined4 *)(iVar6 + 0x3c) = uVar2;
    if (pvVar3 != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(pvVar3);
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar3);
      }
    }
    if ((DAT_011306a8 == (void *)0x0) ||
       (piVar5 = (int *)FUN_00433ea0((int)DAT_011306a8 + 4), *piVar5 == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = DAT_011306ac;
    }
    if (iVar6 == in_ECX) {
      if ((*(int *)(in_ECX + 0x40) == 0) ||
         (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x40) + 4), *piVar5 == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 0x44);
      }
      pvVar3 = DAT_011306a8;
      if (iVar6 == in_ECX) {
        DAT_011306a8 = (void *)0x0;
        DAT_011306ac = 0;
        if (pvVar3 != (void *)0x0) {
          piVar5 = (int *)FUN_00433eb0(pvVar3);
          LOCK();
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 == 1) {
            free(pvVar3);
          }
        }
      }
      else {
        FUN_004f6260(piVar7);
      }
    }
    pvVar3 = *(void **)(in_ECX + 0x40);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    if (pvVar3 != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(pvVar3);
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar3);
      }
    }
    iVar6 = *(int *)(in_ECX + 0x40);
    uVar2 = *(undefined4 *)(in_ECX + 0x44);
    if (iVar6 != 0) {
      piVar5 = (int *)FUN_00433eb0(iVar6);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    pvVar3 = (void *)*piVar7;
    *piVar7 = iVar6;
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    if (pvVar3 != (void *)0x0) {
      piVar7 = (int *)FUN_00433eb0(pvVar3);
      LOCK();
      iVar6 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar3);
      }
    }
  }
  return;
}

