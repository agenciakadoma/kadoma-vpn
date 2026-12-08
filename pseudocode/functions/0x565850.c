// rea decompile_all
// name: FUN_00565850
// address: 0x565850
// body: available
// range: 0x565850-0x5659b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00565850(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int in_ECX;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = 0;
  LOCK();
  iVar1 = *(int *)(in_ECX + 0x44);
  if (iVar1 == 0) {
    *(int *)(in_ECX + 0x44) = 0;
  }
  else {
    iVar2 = iVar1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    iVar2 = 0;
    LOCK();
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x44) = 0;
    }
    else {
      iVar2 = iVar1;
    }
    UNLOCK();
    if (iVar2 != 0) {
      uVar3 = FUN_00565330();
      if (((char)uVar3 != '\0') &&
         (uVar3 = FUN_005652f0(in_ECX + 8,param_1 + 8), (char)uVar3 != '\0')) {
        puVar4 = (uint *)(param_1 + 0xc);
        uVar6 = 0xc;
        puVar5 = (uint *)(in_ECX + 0xc);
        do {
          uVar3 = *puVar5;
          if (uVar3 != *puVar4) goto LAB_005659a8;
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
          bVar7 = 3 < uVar6;
          uVar6 = uVar6 - 4;
        } while (bVar7);
        puVar4 = (uint *)FUN_00451820(in_ECX + 0x1c);
        uVar6 = *puVar4;
        puVar4 = (uint *)FUN_00451820(param_1 + 0x1c);
        uVar3 = *puVar4;
        if (uVar6 == uVar3) {
          puVar4 = (uint *)FUN_004669f0(in_ECX + 0x20);
          uVar6 = *puVar4;
          puVar4 = (uint *)FUN_004669f0(param_1 + 0x20);
          uVar3 = *puVar4;
          if ((uVar6 == uVar3) &&
             (uVar3 = *(uint *)(in_ECX + 0x24), uVar3 == *(uint *)(param_1 + 0x24))) {
            bVar7 = operator==((QString *)(in_ECX + 0x2c),(QString *)(param_1 + 0x2c));
            uVar3 = CONCAT31(extraout_var,bVar7);
            if ((bVar7) &&
               (((uVar3 = CONCAT31(extraout_var,*(char *)(in_ECX + 0x30)),
                 *(char *)(in_ECX + 0x30) == *(char *)(param_1 + 0x30) &&
                 (uVar3 = FUN_00565310(in_ECX + 0x38,param_1 + 0x38), (char)uVar3 != '\0')) &&
                (uVar3 = *(uint *)(in_ECX + 0x40), uVar3 == *(uint *)(param_1 + 0x40))))) {
              iVar2 = 0;
              LOCK();
              iVar1 = *(int *)(param_1 + 0x44);
              if (iVar1 == 0) {
                *(int *)(param_1 + 0x44) = 0;
              }
              else {
                iVar2 = iVar1;
              }
              UNLOCK();
              LOCK();
              if (*(int *)(in_ECX + 0x44) == 0) {
                *(int *)(in_ECX + 0x44) = 0;
              }
              UNLOCK();
              uVar3 = FUN_0055a250(iVar2 + 0x1c);
              if ((char)uVar3 != '\0') {
                bVar7 = operator==((QString *)(in_ECX + 0x4c),(QString *)(param_1 + 0x4c));
                uVar3 = CONCAT31(extraout_var_00,bVar7);
                if ((bVar7) &&
                   (uVar3 = CONCAT31(extraout_var_00,*(char *)(in_ECX + 0x50)),
                   *(char *)(in_ECX + 0x50) == *(char *)(param_1 + 0x50))) {
                  return CONCAT31(extraout_var_00,1);
                }
              }
            }
          }
        }
      }
LAB_005659a8:
      return uVar3 & 0xffffff00;
    }
  }
  return 0;
}

