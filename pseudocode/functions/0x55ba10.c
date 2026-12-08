// rea decompile_all
// name: FUN_0055ba10
// address: 0x55ba10
// body: available
// range: 0x55ba10-0x55bc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0055ba10(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  byte local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  if (((param_3 != 0) && (param_1 != 0)) &&
     (piVar2 = (int *)FUN_00595419(0x18,&DAT_010bba89), piVar2 != (int *)0x0)) {
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    FUN_0052e7b0();
    if (piVar2 == (int *)piVar2[1]) {
      *piVar2 = param_3 + 4;
      piVar2[1] = *(int *)(param_3 + 8);
      if (*(undefined4 **)(param_3 + 8) != (undefined4 *)0x0) {
        **(undefined4 **)(param_3 + 8) = piVar2;
      }
      *(int **)(param_3 + 8) = piVar2;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
    iVar3 = FUN_004c2530(piVar2 + 2,L"%u bytes",param_2);
    if (iVar3 != 0) {
      uVar5 = 0;
      if (param_2 != 0) {
        do {
          piVar2 = (int *)FUN_00595419(0x18,&DAT_010bba89);
          if (piVar2 == (int *)0x0) {
            return 0;
          }
          *piVar2 = (int)piVar2;
          piVar2[1] = (int)piVar2;
          FUN_0052e7b0();
          if (piVar2 == (int *)piVar2[1]) {
            *piVar2 = param_3 + 4;
            piVar2[1] = *(int *)(param_3 + 8);
            if (*(int **)(param_3 + 8) != (int *)0x0) {
              **(int **)(param_3 + 8) = (int)piVar2;
            }
            *(int **)(param_3 + 8) = piVar2;
          }
          local_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
          FUN_0052e7b0();
          local_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          uStack_10 = 0;
          FUN_0052e7b0();
          uVar6 = 0;
          do {
            bVar1 = *(byte *)(param_1 + uVar5);
            iVar3 = FUN_0055b660(&local_2c,L"%02X ",(uint)bVar1);
            if (iVar3 == 0) goto LAB_0055bbf4;
            iVar3 = isprint((uint)bVar1);
            if ((iVar3 == 0) || (local_c[0] = bVar1, bVar1 < 0x20)) {
              local_c[0] = 0x2e;
            }
            local_c[1] = 0;
            iVar3 = FUN_0055b5e0(&local_1c,&DAT_010b9480,local_c);
            if (iVar3 == 0) goto LAB_0055bbf4;
            uVar6 = uVar6 + 1;
          } while ((uVar6 < 0x10) && (uVar5 = uVar5 + 1, uVar5 < param_2));
          uVar4 = FUN_0052ef80();
          uVar4 = FUN_0052ef80(uVar6 * -3 + 0x30,&DAT_005e4610,uVar4);
          iVar3 = FUN_0055b760(piVar2 + 2,L"%ls%*ls%ls",uVar4);
          if (iVar3 == 0) {
LAB_0055bbf4:
            FUN_0052e7d0();
            FUN_0052e7d0();
            return 0;
          }
          FUN_0052e7d0();
          FUN_0052e7d0();
        } while (uVar5 < param_2);
      }
      return 1;
    }
  }
  return 0;
}

